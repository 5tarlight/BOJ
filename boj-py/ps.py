import sys
input = sys.stdin.readline
sys.setrecursionlimit(10**6)

n = int(input())
board = [list(map(int, input().split())) for _ in range(n)]

# 우햐향 대각선에 비숍이 있는지
diag = [False] * (2 * n)
ans = 0

# s : 좌하향 대각선의 인덱스
# parity : 흑백 여부
# cnt : 현재 비숍 개수
# best : 지금까지 최대 비숍 개수
def backtrack(s, parity, cnt):
    global ans
    if s >= 2 * n - 1:
        return cnt

    # pruning: 이미 best를 넘길 수 없는 경우 조기종료
    remaining = (2 * n - 1 - s) // 2 + 1
    if cnt + remaining <= ans:
        return cnt

    # 안 놓는 경우
    ans = max(ans, backtrack(s + 2, parity, cnt))

    for r in range(max(0, s - n + 1), min(s, n - 1) + 1):
        c = s - r

        # r, c를 가지고 우하향 대각선 인덱스 계산
        dd = r - c + n - 1
        if board[r][c] and not diag[dd]:
            diag[dd] = True
            ans = max(ans, backtrack(s + 2, parity, cnt + 1))
            diag[dd] = False
    return ans

backtrack(0, 0, 0)
t1 = ans
ans = 0
backtrack(1, 1, 0)
print(ans + t1)
