# Lab 09 — Report

**Name: Jack Kane** 
**StudentID: C00300324** 

## Characteristics and blocks

| Characteristic | Blocks |
|----------------|--------|
| name  | empty, whitespace-only, single-char, normal |
| qty   | ≤ 0, 1..998, 999, **1000**, > 1000 |
| weight | ≤ 0, 1..99999, 100000, > 100000 |

## Fault-detection table

| Suite | Rows on correct SUT | Fails on faulty SUT? |
|-------|--------------------:|----------------------|
| EachChoice | 11/11 passed | No, 11/11 passed. |
| Pairwise | 20/20 passed | Yes, 2/20 failed. |

## Report (150–250 words)

My EachChoice suite has 11 tests which covers each at least block once, my PairWise suite has 20 tests which covers all pairs of blocks, all the tests passed on the correct build.
On the faulty build 2 of my PairWise tests failed, where as the EachChoice tests all passed, the reason my EachChoice tests all passed is because the bug is in the quantity check as it isnt checked if it is equal to 1000, but my EachChoice tests returns empty_name before getting to the quantity check.
My PairWise tests caught it as all pairs are checked so they use valid names and weights ensure all blocks are checked for errors.

My PairWise caught the fault as it checks all blocks pairs ensure each block is tested accurately, I would use PairWise in a real project as its important to ensure that everything is tested properly so that there are no unnoticed bugs.

Which suite caught the fault, and why? If you were shipping this in a real project with limited time, which suite would you write?

## Screenshots

* `screenshots/vscode.png`
* `screenshots/terminal.png`
