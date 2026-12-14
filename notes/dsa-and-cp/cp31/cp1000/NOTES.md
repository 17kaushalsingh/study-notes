- B_Monsters.cpp: Use %k to reduce values until actual killing of moster starts taking place

## Roof Construction:
1. Power of 2 property:
\[2^y > 2^{y-1}+2^{y-2}+\cdots+2^0\]

The sum of all powers of 2 smaller than \(2^y\) is strictly less than \(2^y\).

2. Pairing strategy:
- Arrange elements so that \(0\) and \(2^y\) are adjacent.
- For adjacent pairs of numbers within the same power-of-two range, the MSB corresponding to \(2^y\) remains unset.
- The XOR of such pairs is therefore smaller than \(2^y\).
3. Core intuition:

   Use powers of two to partition the number range. By controlling adjacency across these ranges, we can bound the maximum adjacent XOR.

Takeaway: The highest set bit provides a useful upper bound for XOR, while the power-of-two property helps establish why crossing that boundary matters.

