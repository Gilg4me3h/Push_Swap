*This project has been created as part
of the 42 curriculum by muballou, azamhaou*

## Description

Push Swap is an algorithmic project written in C and
requires sorting a list of integers counting only on two stacks, A && B using a limited set of operations.

The main objective of this project is sort our stack A (input from the user) in an ascending order while minimizing the number of operations performed.

This implementation includes three sorting strategies and (working based or eleven made set of moves called operations) and a hybred adaptive algorithm that chooses a sorint method according to the disorder of input.

## Instructions

I - COMPILATION

1/git clone "***.git"

2/cd Push_Swap

3/make

| Command | Description |
|---|---|
| `make` | Compile the project |
| `make clean` | Remove object files |
| `make fclean` | Remove object files and executable |
| `make re` | Rebuild everything |


II -- EXECUTION


./push_swap 3 2 5 1 4

./push_swap "3 2 5 1 4"

./push_swap --simple 3 2 5 1 4

./push_swap --medium 3 2 5 1 4

./push_swap --complex 3 2 5 1 4

./push_swap --adaptive 3 2 5 1 4

./push_swap --bench 3 2 5 1 4

./push_swap --bench --simple 3 2 5 1 4


III --- AVAILABE FLAGS


| Flag | Purpose |
|---|---|
| `--simple` | Force selection sort |
| `--medium` | Force chunk sort |
| `--complex` | Force radix sort |
| `--adaptive` | Select a strategy based on disorder |
| `--bench` | Display performance statistics |

## Stack Implementation

relying on the struct :

typedef struct node
{
    int size;
    int *arr;
}               t_node;

Both stack are implemented using dynamically allocated arrays of integers, with `arr[0]` as the top of each stack.

Both arrays (of Stack A and Stack B) are allocated with the same capacity in advance to allow all elements to move between stacks freeling without reallocating memory each push.

The `size` var tracks the current number of elements in each stack and each push opetation updates it without the need to count it again each time needed.

## Oprations

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of A |
| `sb` | Swap the first two elements of B |
| `ss` | Perform `sa` and `sb` simultaneously |
| `pa` | Push the top of B to A |
| `pb` | Push the top of A to B |
| `ra` | Rotate A |
| `rb` | Rotate B |
| `rr` | Rotate both stacks |
| `rra` | Reverse rotate A |
| `rrb` | Reverse rotate B |
| `rrr` | Reverse rotate both stacks |

## Algorithms

The project represents four sorting strategies, each designed to handle different levels of disorder and complexity (or simply the input flag).

I - Simple <-> Selection Sort O(n²)

This algorithm repeatedly finds the smallest number in stack Am moves it to the top `arr[0]` using the shortest rotation direction then pushes it to stack B.

When stack A is finally empty, it pushes back all elements from stack B to A in ascending order.

Chosen for its simplicity and predictable behavior.

II -- Medium <--> Chunk Sort O(n√n)

This algorithm assigns a rank to each integer and devides the ranks into approximately √n chuncks.

Each chunkis pushed to stack B separately, then elements are pushed back to stack A strating from the largest rank.

Chosen to reduce the number of searches by preocessing elements in smaller groups.

III --- Complex <---> Radix Sort O(n log n)

Radix sort is based on the binary representaion of ints.
It checks one bit each time using LSB by moving from right to left.

Before sorting, using Normalization each integer is replaced by its rank `get_rank()` in ascending order, starting from 0. This allows us to handle
negative integers and reduce the number of bits to process.

Another improvement : Stack B's allocated memory is temporarily used to store
the ranks, avoiding additional memory allocation.

For each bit position:

- If the bit is 0, the element is pushed to stack B using `pb`.
- If the bit is 1, stack A is rotated using `ra`.
- Once all elements have been examined, everything is pushed
  back to stack A using `pa`.

This process is repeated until all required bits are processed.

We chose this algorithm because of its predictable number of
operations and its efficiency when sorting large inputs.

Each pass requires O(n) operations, and the maximum rank
requires O(log n) bits, resulting in O(n log n) stack operations.

IV ---- Adaptive <----> based on Disorder

### Adaptive

The adaptive algorithm selects a sorting strategy according
to the initial disorder of stack A.

Disorder is calculated before performing any sorting
operations by counting inversions (simply can be called "mistakes") and dividing them by
the total number of possible pairs.

An inversion / mistake occurs when a larger integer appears before
a smaller integer.

The strategy is selected according to the following thresholds:

| Disorder | Algorithm | Complexity |
|----------|-----------|------------|
| Below 20% | Selection Sort | O(n²) |
| 20% to below 50% | Chunk Sort | O(n√n) |
| 50% and above | Radix Sort | O(n log n) |

These thresholds follow the project requirements.

Selection sort provides a simple approach for low disorder,
chunk sort processes elements in groups for medium disorder,
and radix sort provides a predictable operation count for
high disorder.

Adaptive is the default strategy when no algo flag was inserted.

## Disorder Metric

Disorder represents how far the initial stack A is from being
sorted. Its value ranges from 0 to 1, where 0 represents a fully
sorted stack and 1 represents a completely reversed stack.

It is calculated by counting the number of inversions and
dividing it by the total number of possible pairs.

**Formula**

Disorder = Inversions / Total pairs

Total pairs = n × (n - 1) / 2

**Example**

Input: `3 1 2`

| Pair | Inversion |
|------|-----------|
| (3, 1) | Yes |
| (3, 2) | Yes |
| (1, 2) | No |

Disorder = 2 / 3 = 66.67%

The disorder is calculated before performing any sorting
operations and stored for later use by the adaptive strategy
and benchmark mode.

##Benchmark

`--bench` flag allows the user to display
performance statistics after sorting

It provides the following information:

- Initial disorder in %
- Selected strategy and its theoretical complexity
- Total number of operations performed
- Individual count of each of the 11 operations.

A dedicated structure named `t_bench` stores the counters,
which are updated whenever an operation is executed.

Benchmark information is printed to stderr, while sorting
instructions are printed to stdout. This allows the program
to remain compatible with the checker

### Usage

```bash
./push_swap --bench 4 1 3 2
```

To display only benchmark information:

```bash
./push_swap --bench 4 1 3 2 > /dev/null
```
## Complexity Analysis

According to the Push_swap complexity model, time complexity
is measured by the number of generated stack operations.

| Algorithm | Operation complexity | Auxiliary space |
|-----------|----------------------|-----------------|
| Selection Sort | O(n²) | O(1) |
| Chunk Sort | O(n√n) | O(n) |
| Radix Sort | O(n log n) | O(1) |
| Adaptive | Depends on disorder | O(n) worst case |

### Selection Sort

Each iteration extracts the smallest remaining element.
Bringing it to the top may require a number of rotations
proportional to the current stack size.

Repeating this process for n elements results in O(n²)
operations in the worst case.

### Chunk Sort

The stack is divided into approximately √n chunks.

For each chunk, we go through stack A and push the matching elements to stack B.

We then push the largest elements back to stack A using the shortest rotation direction.

This results in O(n√n) stack operations.

An additional array of n integers is allocated to store ranks.

### Radix Sort

After normalization, all integers are represented by ranks
between 0 and n - 1.

Each binary pass requires O(n) stack operations, and the
number of required passes is O(log n).

Therefore, the total operation complexity is O(n log n).

Stack B's existing memory is reused to store temporary ranks,
requiring O(1) additional space.

### Adaptive

The adaptive strategy selects an algorithm according to the
initial disorder and inherits its operation complexity.

- Low disorder: O(n²)
- Medium disorder: O(n√n)
- High disorder: O(n log n)

The disorder calculation itself requires O(n²) comparisons
and O(1) additional space, without generating stack operations.

Both stacks together require O(n) allocated memory.

## Contributions

This project was developed collaboratively by two learners :

### muballou

- [Main responsibilities]
- [Algorithms implemented]
- [Additional contributions]

### azamhaou

- [Main responsibilities]
- [Algorithms implemented]
- [Additional contributions]

### Shared Contributions

- [Tasks completed together]
- [Testing and debugging responsibilities]

## Resources

- 42 Push_swap subject
- [General idea about the project](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a)
- [Radix Sort](https://visualgo.net/en/sorting?slide=16)
- [Big O Notation](https://www.freecodecamp.org/news/big-o-notation-why-it-matters-and-why-it-doesnt-1674cfa8a23c/)
- [Bitwise Operations in C](https://www.w3schools.com/c/c_bitwise_operators.php)


### AI Usage

AI was used as a learning assistant
throughout the development of this project.

Its main uses included:

- Understanding sorting algorithms and their complexity (sepcially visually).
- Understanding binary representation and bitwise operations.
- Providing exercices with similar concept.