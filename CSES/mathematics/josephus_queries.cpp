// For the Josephus problem: when there are n people, who is the kth to be removed?

# include <iostream>

long long solve(long long n, long long k) {
    if (n == 1) {
        return 1;
    }
    if (k <= n / 2) {
        return k * 2;
    }
    if (n % 2 == 0) {
        return 2 * solve(n / 2, k - n / 2) - 1;
    } else {
        long long ans = solve((n + 1) / 2, k - n / 2);
        if (ans == 1) return n;
        return 2 * ans - 3;
    }

}

int main() {
    std::ios_base::sync_with_stdio(false);
    int q;
    std::cin >> q;
    while (q--) {
        long long n, k;
        std::cin >> n >> k;
        std::cout << solve(n, k) << "\n";
    }
}
