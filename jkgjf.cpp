import sys
input = sys.stdin.read
data = input().split()

index = 0
t = int(data[index])
index += 1

results = []

for _ in range(t):
    n = int(data[index])
    index += 1
    grid = []
    for i in range(n):
        row = data[index]
        index += 1
        grid.append(list(row))

    # Check for three consecutive in rows and columns
    valid = True
    for i in range(n):
        # Check row i
        count = 0
        for j in range(n):
            if grid[i][j] == '#':
                count += 1
                if count >= 3:
                    valid = False
                    break
            else:
                count = 0
        if not valid:
            break
        # Check column i
        count = 0
        for j in range(n):
            if grid[j][i] == '#':
                count += 1
                if count >= 3:
                    valid = False
                    break
            else:
                count = 0
        if not valid:
            break

    if not valid:
        results.append("NO")
        continue

    # Find connected components
    visited = [[False] * n for _ in range(n)]
    components = [[-1] * n for _ in range(n)]
    comp_id = 0

    def dfs(x, y, cid):
        stack = [(x, y)]
        visited[x][y] = True
        components[x][y] = cid
        while stack:
            cx, cy = stack.pop()
            for dx, dy in [(-1, 0), (1, 0), (0, -1), (0, 1)]:
                nx, ny = cx + dx, cy + dy
                if 0 <= nx < n and 0 <= ny < n and not visited[nx][ny] and grid[nx][ny] == '#':
                    visited[nx][ny] = True
                    components[nx][ny] = cid
                    stack.append((nx, ny))

    for i in range(n):
        for j in range(n):
            if grid[i][j] == '#' and not visited[i][j]:
                dfs(i, j, comp_id)
                comp_id += 1

    # Check for bad pairs in rows
    for i in range(n):
        blacks = []
        for j in range(n):
            if grid[i][j] == '#':
                blacks.append((j, components[i][j]))
        for k in range(len(blacks) - 1):
            if blacks[k+1][0] - blacks[k][0] == 2 and blacks[k][1] != blacks[k+1][1]:
                valid = False
                break
        if not valid:
            break

    if not valid:
        results.append("NO")
        continue

    # Check for bad pairs in columns
    for j in range(n):
        blacks = []
        for i in range(n):
            if grid[i][j] == '#':
                blacks.append((i, components[i][j]))
        for k in range(len(blacks) - 1):
            if blacks[k+1][0] - blacks[k][0] == 2 and blacks[k][1] != blacks[k+1][1]:
                valid = False
                break
        if not valid:
            break

    if valid:
        results.append("YES")
    else:
        results.append("NO")

for res in results:
    print(res)

