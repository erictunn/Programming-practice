TREENT = "."


def solve_p1(input: str) -> int:
    # turn input into 2d grid
    count = 0
    grid = [list(line) for line in input.splitlines()]
    y = len(grid)
    x = len(grid[0])

    for i in range(y):
        for j in range(x):
            if grid[i][j] == TREENT:
                continue
            # if tree, pretend this is the top left corner and iterate all possible squares
            for side in range(y - i):
                sq = [(i, j), (i + side, j), (i, j + side), (i + side, j + side)]
                # grid of coords as squares have equal side lengths
                for cy, cx in sq:
                    if cx >= x or cy >= y:
                        break
                    if grid[cy][cx] == TREENT:
                        break
                else:  # only runs if no break occurred
                    count += 1

    return count


with open("input.txt") as f:
    input = f.read()
    print(solve_p1(input))
