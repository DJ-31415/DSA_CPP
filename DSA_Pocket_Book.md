# C++ DSA Pocket Book
*Topic-by-topic quick-revision book built from your workspace code. Designed to export cleanly to PDF/DOCX and read on a phone.*

**Chapters:** 1. C++ Basics · 2. Patterns · 3. Math & Bits · 4. Complexity & Pointers · 5. Arrays & Vectors · 6. Classic Array Patterns · 7. Binary Search · 8. Sorting & Merging · 9. Strings · Appendix

---

## Chapter 1: C++ Basics
**Primer:** Compiled, statically typed language (`main()` entry, `cin`/`cout`). Syntax: primitives (`int`, `char`, `float`, `bool`, `double`), casting, `if/else`, `?:`, `for`/`while`/`do-while`, `break`, functions.

1. **[Practice: Hello World]** (`lec1/hello.cpp`, `lec1/topic.txt`) — Flowchart → code → `cout << "..." << endl; return 0;`. Tip: `\n` avoids buffer flush.
2. **[Practice: Variables, Casting & Operators]** (`lec2/var.cpp`) — `'a'` → `97` (ASCII); `(int)100.99` → `100` (truncates). `b++` uses `b` then increments; `10/3 == 3` unless cast `(double)`.
   ```cpp
   char grade = 'a'; int val = grade; // 97
   int x = 10 + (double)3;            // casting
   ```
3. **[Practice: Conditionals & ASCII]** (`lec3/conditional.cpp`) — `% 2 == 0` checks even/odd; ladder `if / else if / else` grades marks; `'a'..'z'` (`97..122`), `'A'..'Z'` (`65..90`); ternary `cond ? a : b`.
4. **[Practice: Loops, Prime & Factorial]** (`lec3/loops.cpp`) — Init `sum = 0`, `fac = 1`. Prime check: loop `2..sqrt(n)` ($O(\sqrt{n})$ beats $O(n)$ `2..n-1`); guard `n <= 1` as non-prime. *(Fix: factorial loop bound should be `i <= num`, not `5`.)*
   ```cpp
   bool isPrime = n > 1;
   for (int i = 2; i * i <= n; i++) if (n % i == 0) { isPrime = false; break; }
   ```
5. **[Practice: Functions — `nCr`, Digits, Prime]** (`lec5/function.cpp`) — Reuse `fac()` inside `nCr(n, r) = fac(n)/(fac(r)*fac(n-r))`. Sum of digits: peel right digit via `n % 10`, chop via `n /= 10`.

**Wrap-up:** Initialize accumulators; watch integer division and `int` overflow (`13!` overflows).

---

## Chapter 2: Patterns
**Primer:** Outer loop `i` = rows; inner loops `j` = spaces + symbols as formulas of `i` and `n`.

**[Practice: 11 Grid, Triangle, Pyramid & Hollow Diamond Patterns]** (`lec4/patterns.cpp`)
```text
Row i (Pyramid):  [a - i spaces] + [1..i] + [i-1..1]
Row i (Diamond):  [n2 - i spaces] + "*" + (if i!=1: [2*i - 3 spaces] + "*")
```
- Squares (`j`, `'A' + j`, continuous `num++`), triangles (`*`, `i`, `j`, `i..1`, Floyd `num1++`), inverted (`i` spaces, `n-i` digits), pyramid, hollow diamond (mirror `n2-1..1`).
```cpp
if (i != 1) { for (int j = 0; j < 2*i - 3; j++) cout << " "; cout << "*"; }
```
**Wrap-up:** Reset per-row chars (`ch = 'A'`) inside `i`; keep cross-row counters outside `i`; always guard tip `i == 1`.

---

## Chapter 3: Math & Bit Manipulation
**Primer:** Integers live in binary. Bit ops (`& | ^ ~ << >>`) and halving give $O(1)$ or $O(\log n)$ solutions.

1. **[Practice: Decimal ↔ Binary]** (`lec6/binary.cpp`) — Dec→Bin: `% 2`, `/ 2`, multiply by `base *= 10` (cleaner than `pow(10, i-1)`). Bin→Dec: `% 10`, `/ 10`, multiply by `power2 *= 2`.
2. **[Practice: Bitwise Tricks] + LeetCode #191 & #231** (`lec7/bitwiseoperators.cpp`)
   - **XOR Swap:** `x^=y; y^=x; x^=y;` (fails if `&x == &y`). **Even/Odd:** `(num & 1)` ($O(1)$).
   - **LC #191 Number of 1 Bits:** `while (num > 0) { cnt += num & 1; num >>= 1; }` ($O(\log n)$) or `num &= (num - 1)` (clears lowest set bit).
   - **LC #231 Power of Two:** Exactly one `1` bit → `num > 0 && (num & (num - 1)) == 0`. *(Always parenthesize `&` around `==`!)*
3. **LeetCode #50: Pow(x, n)** (`lec13/computex^n.cpp`) — **Binary Exponentiation:** read bits of `n`; square `x *= x` each step, multiply `ans *= x` on odd bits. Time $O(\log n)$, Space $O(1)$. Edge: `long binform = n` avoids `INT_MIN` overflow when `n < 0`.
   ```cpp
   if (n < 0) { x = 1 / x; binform = -binform; }
   while (binform > 0) { if (binform % 2) ans *= x; x *= x; binform /= 2; }
   ```
4. **LeetCode #136: Single Number** (`lec9/leet136.cpp`) — Brute $O(n^2)$ nested scan (in file) → Optimal XOR $O(n)$ time, $O(1)$ space (`a ^ a = 0` cancels duplicates).
   ```cpp
   int ans = 0; for (int x : nums) ans ^= x;
   ```
**Wrap-up:** `n & (n - 1)` drops lowest `1`; `a ^ a = 0`; use `long` before negating `n`.

---

## Chapter 4: Complexity & Pointers
**Primer:** Big-O bounds scale ($10^8$ ops/sec rule: $n \le 10^5$ needs $\le O(n \log n)$). Pointers (`*ptr`) and references (`&ref`) mutate caller state without copying.

1. **[Practice: Time & Space Complexity]** (`lec12/timecomplexity.cpp`) — Time = operation growth vs `n`; Space = extra memory beyond input.
2. **[Practice: Pointers & References]** (`lec16/pointers.cpp`) — `int* ptr = &a`, `int** ptr2 = &ptr`, `*ptr = 20` (pass by pointer) vs `void f(int& a)` (pass by alias). `&vec` is vector header; `&vec[0]` is heap array start.

**Wrap-up:** Always pass large vectors as `vector<int>&` to avoid $O(n)$ hidden copies.

---

## Chapter 5: Arrays & Vectors
**Primer:** Arrays (`int a[n]`) are fixed-size; `vector<int>` grows dynamically on the heap (`capacity` doubles `1→2→4→8`). Methods: `size`, `push_back`, `pop_back`, `front`, `back`, `at`.

1. **[Practice: Array Min/Max, Reverse, Sum/Product]** (`lec8/arrays.cpp`) — Track `INT_MAX`/`INT_MIN` in 1 pass; swap mirror indices `i` and `n - 1 - i` for `i < n / 2`. *(Fix: in file, `minIndex`/`maxIndex` mixed index/value & signs, and reverse loop stopped at `(10/2)-1` instead of `size1/2`.)*
   ```cpp
   for (int i = 0; i < n / 2; i++) swap(arr[i], arr[n - 1 - i]);
   ```
2. **[Practice: Vector Operations & Capacity]** (`lec9/vectors.cpp`) — Range loop `for (int v : vec)`, `push_back` / `pop_back`, dynamic doubling demo.
3. **[Practice: STL Intro — Vector Size]** (`lec27/stl.cpp`) — `vector<int> vec = {1,2,3,4,5}; cout << vec.size();`.

**Wrap-up:** Don't read uninitialized local arrays; `at(i)` checks bounds while `[i]` does not.

---

## Chapter 6: Classic Array Patterns
**Primer:** Upgrade $O(n^2)$ array loops to $O(n)$ via Kadane's, Two Pointers, Moore's Voting, Prefix/Suffix, or Pivot-Reverse.

1. **LeetCode #53: Maximum Subarray (Kadane's)** (`lec10/kadaneAlgo.cpp`) — Brute $O(n^3)$ → Optimal $O(n)$: add `v[i]` to `currsum`, update `maxsum = max(maxsum, currsum)` **before** resetting `if (currsum < 0) currsum = 0;` (handles all-negative arrays!). *(Fix: missing `}` at end of `maxsubsum`.)*
2. **LeetCode #1 / #167 Variant: Pair Sum** (`lec11/mooresvoting.cpp`) — Brute $O(n^2)$ → Sorted Two Pointers $O(n)$: `i=0, j=n-1`; sum `< target` → `i++`, `> target` → `j--`.
3. **LeetCode #169: Majority Element (Moore's Voting)** (`lec11/mooresvoting.cpp`) — Brute $O(n^2)$ → Sort $O(n \log n)$ → Moore's $O(n), O(1)$: majority `> n/2` survives pairwise cancellation. *(Fix: compare `ans == val`, not `freq == val`; brute uses `> n/2`, not `>=`.)*
   ```cpp
   int freq = 0, ans = 0;
   for (int v : nums) { if (freq == 0) ans = v; freq += (ans == v ? 1 : -1); }
   ```
4. **LeetCode #121: Buy & Sell Stock** (`lec13/buysellstock.cpp`) — Brute $O(n^2)$ → Optimal $O(n)$: track `minbuy` so far, update `maxpro = max(maxpro, price - minbuy)`.
5. **LeetCode #11: Container With Most Water** (`lec14/maxwater.cpp`) — Brute $O(n^2)$ (in file) → Optimal Two Pointers $O(n)$: `L=0, R=n-1`; compute `(R - L) * min(h[L], h[R])`, move the **shorter** wall inward.
6. **LeetCode #238: Product Except Self** (`lec15/productarray.cpp`) — Brute $O(n^2)$ → Optimal $O(n)$ time, $O(1)$ extra space: fill `ans[i]` with left prefix products, then multiply right-to-left by scalar `suffix`.
   ```cpp
   for (int i = 1; i < n; i++) ans[i] = ans[i-1] * a[i-1];
   for (int i = n-2, suf = 1; i >= 0; i--) { suf *= a[i+1]; ans[i] *= suf; }
   ```
7. **LeetCode #31: Next Permutation** (`lec26/nextpemutation.cpp`) — $O(n), O(1)$: (1) find rightmost dip `a[i] < a[i+1]` (`pivot`), (2) if none reverse all, (3) swap `a[pivot]` with rightmost `a[j] > a[pivot]`, (4) reverse `pivot+1..n-1`.

**Wrap-up:** Update `maxsum` before resetting `currsum`; in Two Pointers, move whichever side removes the bottleneck.

---

## Chapter 7: Binary Search
**Primer:** Cut search space in half each step ($O(\log n)$) using `mid = st + (end - st) / 2`. Works on sorted arrays, slopes/parities, and monotonic **answer ranges** (`isPossible(mid)`).

1. **LeetCode #704: Binary Search** (`lec17/binarysearch.cpp`) — `while (st <= end)`: adjust `st = mid+1` or `end = mid-1`, else `-1`.
2. **LeetCode #33: Search in Rotated Sorted Array** (`lec18/rotatedsortedarray.cpp`) — At `mid`, one half is always sorted (`vec[st] <= vec[mid]` checks left); check if `tar` falls inside that sorted range to discard the other half.
3. **LeetCode #852: Peak Index in Mountain Array** (`lec19/peakindexmountain.cpp`) — Linear $O(n)$ → Binary $O(\log n)$: if `vec[mid] < vec[mid+1]` go right (`st = mid+1`), else `end = mid`. *(Fix: use `while (st < end)`, not `<=`, to avoid infinite loop when `st == end`.)*
4. **LeetCode #540: Single Element in Sorted Array** (`lec20/singleel.cpp`) — Linear $O(n)$ → Binary $O(\log n)$: before single element, pairs sit at `(even, odd)`; after it, `(odd, even)`. Guard `n==1` and ends `0`, `n-1`, then search `st=1..n-2` via `mid % 2`. *(Fixes missing `st=0`, `end=n-1`, parity check.)*
5. **[Practice: Book Allocation]** (`lec21/bookallocation.cpp`) — Minimize max pages across `m` students (`if (m > n) return -1`). Search `[max(a), sum(a)]`; if `isValid(mid)`, save `ans` and push **left** (`end = mid - 1`).
6. **[Practice: Painter's Partition]** (`lec22/painter.cpp`) — Same as Book Allocation: minimize max board time across `m` painters over `[max(v), sum(v)]`, push **left** on valid.
7. **[Practice: Aggressive Cows]** (`lec23/aggresivecow.cpp`) — Sort stalls first! **Maximize minimum** distance over `[1, back - front]`; on `isPossible(mid)`, save `ans` and push **right** (`st = mid + 1`).

**Wrap-up:** Minimize-Max pushes left (`end = mid - 1`); Maximize-Min pushes right (`st = mid + 1`); never pair `<=` with `end = mid`.

---

## Chapter 8: Sorting & Merging
**Primer:** $O(n^2)$ basics build intuition; 3-way partitioning and reverse merging solve fixed-value and in-place merge tasks in $O(n)$ / $O(m+n)$.

1. **[Practice: Selection, Bubble & Insertion Sort]** (`lec24/sorting.cpp`) — Selection picks min ($O(n^2)$); Bubble swaps adjacent with `!isSwap` early exit ($O(n)$ best); Insertion shifts `vec[prev] > curr` ($O(n)$ best).
2. **LeetCode #75: Sort Colors (Dutch National Flag)** (`lec25/arraysort.cpp`) — Counting 2-pass (`sort123`) → 1-pass 3-pointer (`st, mid, high`): `0`→swap(`st,mid`), `st++,mid++`; `1`→`mid++`; `2`→swap(`mid,high`), `high--` (don't advance `mid`!).
3. **LeetCode #88: Merge Sorted Array** (`lec26/mergesort.cpp`) — Front insert-shift $O(mn)$ → Optimal reverse merge from `idx = m + n - 1` ($O(m+n), O(1)$): place larger of `A[i]`, `B[j]` at `A[idx--]`, then `while (j >= 0)` copies leftover `B`.

**Wrap-up:** Merge backward into spare tail space; never increment `mid` after swapping with `high`.

---

## Chapter 9: Strings
**Primer:** C-strings end with `'\0'` (`strlen`); `std::string` tracks `.size()` safely.

1. **[Practice: C-Strings & Palindrome Check]** (`lec29/stringsandcharacterarray.cpp`) — Copy-reverse `O(n)` space (in file) → Optimal `O(1)` space: `while (st < e) if (s[st++] != s[e--]) return false;`.
2. **LeetCode #12: Integer to Roman** (`test/integertoroman.cpp`) — Greedy descending subtraction over 13 values (`1000, 900, 500, 400, ..., 1`). *(Tip: parallel `values[13]` + `symbols[13]` avoids allocating `val[1001]`.)*

**Wrap-up:** Don't forget `'\0'` on manual `char[]`; pair values/symbols cleanly for greedy string building.

---

## Appendix: Open Scratch File
- **`test/test.cpp`:** Empty `14/4` stub matching `lec18/rotatedsortedarray.cpp` (`int check(vector<int>& vec, int tar)`). *(Unimplemented TODOs elsewhere: Reverse bits in `lec7/bitwiseoperators.cpp`; swap min/max in `lec8/arrays.cpp`.)*
