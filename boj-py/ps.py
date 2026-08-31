import time
import io
import random
from contextlib import redirect_stdout

def all_sum_of_subsets1(S, M):
    DFS_sum_of_subsets1(S, M, 0, [], sum(S))


def all_sum_of_subsets2(S, M):
    DFS_sum_of_subsets2(S, M, 0, [], sum(S))


def DFS_sum_of_subsets1(S, M, level, sol, remaining):
    if sum(sol) == M:
        print(sol)
        return

    if sum(sol) > M or remaining + sum(sol) < M:
        return

    for i in range(level, len(S)):
        sol.append(S[i])
        DFS_sum_of_subsets1(S, M, i + 1, sol, remaining - S[i])
        sol.pop()


def DFS_sum_of_subsets2(S, M, level, sol, remaining):
    if sum(sol) == M:
        print(sol)
        return

    if sum(sol) > M or remaining + sum(sol) < M:
        return

    for i in range(level, len(S)):
        sol.append(S[i])
        remaining -= S[i]
        DFS_sum_of_subsets2(S, M, i + 1, sol, remaining)
        sol.pop()


def benchmark(func, S, M, repeat=10):
    times = []

    for _ in range(repeat):
        f = io.StringIO()

        start = time.perf_counter()
        with redirect_stdout(f):
            func(S, M)
        end = time.perf_counter()

        times.append(end - start)

    return sum(times) / repeat


random.seed(42)
S = list(range(1, 20))
random.shuffle(S)
M = 100
repeat = 10

t1 = benchmark(all_sum_of_subsets1, S, M, repeat)
t2 = benchmark(all_sum_of_subsets2, S, M, repeat)

print(f"v1 시간: {t1:.6f}초")
print(f"v2 시간: {t2:.6f}초")