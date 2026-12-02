// Lab 09 - ISP on a game inventory


#include <gtest/gtest.h>
#include <string>
#include "inventory.hpp"

struct Row {
    std::string name;
    int         qty;
    int         weight;
    AddResult   expected;
    std::string label;
};

class ISPFixture : public ::testing::TestWithParam<Row> {
protected:
    Inventory inv;
    void SetUp() override { inv.clear(); }
};

TEST_P(ISPFixture, Behaves) {
    Row r = GetParam();
    EXPECT_EQ(inv.addItem(r.name, r.qty, r.weight), r.expected) << r.label;
}

// -------- Each Choice: one row per block per characteristic --------
INSTANTIATE_TEST_SUITE_P(EachChoice, ISPFixture, ::testing::Values(
    Row{ "",        10,  500,  AddResult::EMPTY_NAME,    "EC.name.empty"    },
    Row{ "sword",   -1,  500,  AddResult::NEGATIVE_QTY,  "EC.qty.negative"  },
    Row{ "sword",  500,  500,  AddResult::OK,            "EC.qty.mid"       },
    Row{ "sword", 2000,  500,  AddResult::QTY_TOO_LARGE, "EC.qty.huge"      },
    Row{ "sword",  500, 200000,AddResult::TOO_HEAVY,     "EC.weight.huge"   },
    Row{ "    ",    10,    500, AddResult::EMPTY_NAME, "EC.name.spaces" },
    Row{ "sword", 500, 100000, AddResult::OK,         "EC.weight.limit" },
    Row{ "p",     500, 500, AddResult::OK, "EC.name.single.letter" },
    Row{ "sword", 999, 500, AddResult::OK, "EC.qty.999" },
    Row{ "sword", 500,   0, AddResult::OK, "EC.weight.zero" },
    Row{ "", 1000, 500, AddResult::EMPTY_NAME, "EC.name.empty" }
));

// -------- Pairwise (six or more rows) --------
INSTANTIATE_TEST_SUITE_P(Pairwise, ISPFixture, ::testing::Values(
    Row{ "   ",    -1,      0, AddResult::EMPTY_NAME,    "PW.qty.neg.weight.zero" },
    Row{ "",       -1,    500, AddResult::EMPTY_NAME,    "PW.qty.neg.weight.mid" },
    Row{ "sword",  -1, 100000, AddResult::NEGATIVE_QTY,  "PW.qty.neg.weight.limit" },
    Row{ "p",      -1, 200000, AddResult::NEGATIVE_QTY,  "PW.qty.neg.weight.heavy" },

    Row{ "p",     500,      0, AddResult::OK,            "PW.qty.mid.weight.zero" },
    Row{ "   ",   500,    500, AddResult::EMPTY_NAME,    "PW.qty.mid.weight.mid" },
    Row{ "",      500, 100000, AddResult::EMPTY_NAME,    "PW.qty.mid.weight.limit" },
    Row{ "sword", 500, 200000, AddResult::TOO_HEAVY,     "PW.qty.mid.weight.heavy" },

    Row{ "sword", 999,      0, AddResult::OK,            "PW.qty.999.weight.zero" },
    Row{ "p",     999,    500, AddResult::OK,            "PW.qty.999.weight.mid" },
    Row{ "   ",   999, 100000, AddResult::EMPTY_NAME,    "PW.qty.999.weight.limit" },
    Row{ "",      999, 200000, AddResult::EMPTY_NAME,    "PW.qty.999.weight.heavy" },

    Row{ "",     1000,      0, AddResult::EMPTY_NAME,    "PW.qty.1000.weight.zero" },
    Row{ "sword",1000,    500, AddResult::QTY_TOO_LARGE, "PW.qty.1000.weight.mid" },
    Row{ "p",    1000, 100000, AddResult::QTY_TOO_LARGE, "PW.qty.1000.weight.limit" },
    Row{ "   ",  1000, 200000, AddResult::EMPTY_NAME,    "PW.qty.1000.weight.heavy" },

    Row{ "   ",  2000,      0, AddResult::EMPTY_NAME,    "PW.qty.huge.weight.zero" },
    Row{ "",     2000,    500, AddResult::EMPTY_NAME,    "PW.qty.huge.weight.mid" },
    Row{ "sword",2000, 100000, AddResult::QTY_TOO_LARGE, "PW.qty.huge.weight.limit" },
    Row{ "p",    2000, 200000, AddResult::QTY_TOO_LARGE, "PW.qty.huge.weight.heavy" }
));
