# Two-Dimensional Arrays and Addressing

[Back to the knowledge base index](../README.md) · [Original journal](../../Notes.txt)

## Original Notes

> 2.D arrays
> -The need od 2.D  - float marks [5][15]; instead of repeating the arrays
> -First array is the row an the second is the column size
> Initialization at compile time
> `float marks[2][3] = {56.95,10.2,98.98,71.6,95,91};`
> or use a nested list `float marks[2][3] = {{56.95,10.2,98.98},{71.6,95,91}};`
> Run-time Initialization
> `int arr[2][3];` with nested loops reading `arr[i][j]`.
>
> Addressing of array elements
> formula = `B + S * (i-L.B)`
> example = `100 + 4 * (3-0) = 112`
>
> Memory Representation of 2D arrays: Row Major, Column Major.
>
> For a 2D array, with `m` rows and `n` columns:
> - Row major: `a[i][j] = B.A + [i * n + j] * size`
> - Column major: `a[i][j] = B.A + [j * m + i] * size`
>
> Complete formula:
> - Row major: `a[i][j] = B.A + [(i-lr)*n + (j-lc)]*size`
> - Column major: `a[i][j] = B.A + [(j-lc)*m + (i-lr)]*size`

## Technical Correction

- C++ built-in arrays use zero-based indices, so the lower bounds are normally `lr = 0` and `lc = 0`. C++ stores a built-in 2D array in row-major order; column-major order is shown for comparison and is not the layout used by `int a[rows][columns]`.
- The lower-bound formulas are general array-addressing formulas. C++ does not natively create an array whose indices begin at 10 or 55; those bounds describe a mathematical example or another language's array model.
- In the column-major formula, the term is `(j - lc)`, not `(lj - lc)`. Here `j` is the selected column index.

## Additional Context

### 2D declaration and initialization

In `type name[rows][columns]`, the first size is the number of rows and the second is the number of columns:

```cpp
float marks[2][3] = {
    {56.95f, 10.2f, 98.98f},
    {71.6f, 95.0f, 91.0f}
};

int arr[2][3];
for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 3; j++) {
        cin >> arr[i][j];
    }
}
```

`arr[i][j]` means row `i`, column `j`. In C++, valid indices for a 2×3 array are rows `0–1` and columns `0–2`.

### 1D address example

For `int a[5] = {10, 0, -1, 1, 15}`, base address `B = 100`, element size `S = 4`, and lower bound `LB = 0`:

```text
address(a[3]) = B + S * (index - LB)
              = 100 + 4 * (3 - 0)
              = 112
```

### Row-major and column-major order

For `int a[2][3] = {{1, 10, 0}, {-1, 20, 1}}`, with base address 100 and 4-byte integers:

```text
Row major    : 1, 10, 0, -1, 20, 1
               a[0][0] a[0][1] a[0][2] a[1][0] a[1][1] a[1][2]

Column major : 1, -1, 10, 20, 0, 1
               a[0][0] a[1][0] a[0][1] a[1][1] a[0][2] a[1][2]
```

For `m` rows, `n` columns, element size `S`, row lower bound `lr`, and column lower bound `lc`:

```text
Row major:
address(a[i][j]) = B + ((i - lr) * n + (j - lc)) * S

Column major:
address(a[i][j]) = B + ((j - lc) * m + (i - lr)) * S
```

For the common C++ case, `lr = lc = 0`, so these become:

```text
Row major    = B + (i * n + j) * S
Column major = B + (j * m + i) * S
```

### Worked examples from the screenshots

For `int a[3][3] = {{1, 10, 0}, {-1, 9, 5}, {2, 70, 22}}`, `B = 100`, and `S = 4`:

```text
Row-major address(a[1][1]) = 100 + (1*3 + 1)*4 = 116
Column-major address(a[2][1]) = 100 + (1*3 + 2)*4 = 120
```

For the general-bound example `A[10..30][55..75]`, `B = 1020`, `S = 4`, `m = n = 21`:

```text
Row major address(A[15][68])
  = 1020 + ((15-10)*21 + (68-55))*4
  = 1020 + (105+13)*4
  = 1492

Column major address(A[15][68])
  = 1020 + ((68-55)*21 + (15-10))*4
  = 1020 + (273+5)*4
  = 2132
```

## Related Experiment

The current [twoD.cpp](../../twoD.cpp) declares `marks[2][3]` and `arr[3][4]`, then uses nested loops to input values. Its input loops currently visit only two rows (`i < 2`), so they do not fill the third row of `arr`.

## References

- [cppreference: Arrays](https://en.cppreference.com/w/cpp/language/array)
- [cppreference: Array declaration](https://en.cppreference.com/w/cpp/language/array)
