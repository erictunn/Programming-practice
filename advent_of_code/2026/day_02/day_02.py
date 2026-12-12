def solve_p2(input: str) -> int:
    """Because the optimal order of the input is the same every time (r v b g y o),
    this problem is solvable with a simple equation,
    instead of walking through a list ['r', 'o' ...] like I did on part 1."""
    result = len(input) * 6 - 5
    return result


with open("input.txt", "r") as f:
    input = f.read().strip()
    print(solve_p2(input))
