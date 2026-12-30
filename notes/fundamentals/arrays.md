# Arrays

[Back to the knowledge base index](../README.md) · [Original journal](../../Notes.txt)

## Original Notes

> Arrays in c++
> these are derived or compound data types
> eg int a[60],
> float marks [60], char c[5]
> in c++ Arrays mixing of data types is not allowed
> we have Declaration and Definition In Declaration no memory alocation while definiition there is memory allocation.
> we can assign manually for example int roll_no[]={1,4,8,0,-5};
>
> Memory Representation & Accessing Array elements
> stored in a continous memory allocation - int a[5] = {1,2,0}, 1 shall be assigned memory location to eg 100 - 104 as it takes 4 bytes of storage in the memory
> indexing of arays mostly starts from 0 in arrays

## Technical Correction

- These examples are built-in arrays: each array has a fixed number of elements of one element type. An `int` array contains `int` elements; a `char` array contains `char` elements. A single built-in array does not mix element types.
- The declaration/definition distinction is not simply “declaration has no memory allocation, definition does.” A declaration introduces a name and type; some declarations are also definitions. For example, `int a[5];` defines an array object, while `extern int a[5];` is a declaration that is not a definition.
- Built-in array elements are contiguous, but `100–104` is only an illustrative address range, not a guaranteed address or layout for all arrays. If an `int` is 4 bytes on the implementation, adjacent elements are typically 4 bytes apart; the size of `int` is not universally 4 bytes.
- Array indexing is zero-based: for an array with five elements, valid indices are `0` through `4`. C++ does not automatically check whether a built-in array index is in range; accessing outside the valid range causes undefined behavior.

## Additional Context

The declaration `int roll_no[] = {1, 4, 8, 0, -5};` lets the compiler infer the array size from the five initializers. An initializer such as `int a[5] = {1, 4, 8};` initializes the remaining elements to zero.

The current [arrays.cpp](../../arrays.cpp) experiment has commented examples for declaring and initializing an array, reading and displaying five roll numbers, and adding corresponding elements from two arrays. Its active code checks every pair in a four-element array and prints the indices whose values add to `target`:

```cpp
int i = 0;
int nums[4] = {2, 7, 11, 15};
int target = 9;
for (i = 0; i < 4; i++)
{
    for (int j = i + 1; j < 4; j++)
    {
        if (target == (nums[i] + nums[j]))
        {
            cout << i << " " << j << endl;
        }
    }
}
```

For these values, the output is `0 1`, because `nums[0] + nums[1]` is `9`. Starting the inner loop at `i + 1` checks each pair once and avoids pairing an element with itself. This is a small two-sum search with $O(n^2)$ comparisons; it is kept as the learner's current implementation rather than replaced with a different algorithm.

## Related Topics

- [Data types and integer modifiers](data-types-and-integer-modifiers.md) — the examples use arrays of `int`, `float`, and `char`.
- [Control flow](control-flow.md) — loops visit array elements and pairs of elements.
- [Input and output](input-and-output.md) — the commented array exercise reads values and prints results.

## References

- [cppreference: Arrays](https://en.cppreference.com/w/cpp/language/array)
- [cppreference: Definitions and ODR](https://en.cppreference.com/w/cpp/language/definition)
- [cppreference: `sizeof`](https://en.cppreference.com/w/cpp/language/sizeof)
