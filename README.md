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

