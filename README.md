# Determinant Calculator v1.01

A terminal-based program that computes the determinant of an n x n matrix (n = 1,2,3 currently supported)
- Built in Visual C++

## Methods used:
- 1x1: Single entry solution
- 2x2: ad-bc formula
- 3x3: Cofactor expansion

## How to run:
Simply enter a value for n, then input each value for the matrix one by one (from top left to bottom right like reading a book) separated by an enter

## Example (parentheses indicate user input):

```
---------------------------------
Enter number of rows/columns: (2)
---------------------------------
|   0      0   |
|   0      0   |

Enter value:
[1 , 1] = (5)
---------------------------------
|   5      0   |
|   0      0   |

Enter value:
[1 , 2] = (3)
---------------------------------
|   5      3   |
|   0      0   |

Enter value:
[2 , 1] = (1)
---------------------------------
|   5      3   |
|   1      0   |

Enter value:
[2 , 2] = (2)
---------------------------------
|   5      3   |
|   1      2   |

Determinant = 7
---------------------------------
```

## Limitations:
Limited input validation

---
Built by Emil Stanford
12-7-2026
