#include <iostream>

int main() {
    // 外層迴圈控制被乘數，從 1 到 9。
    for (int i = 1; i <= 9; ++i) {
        // 內層迴圈控制乘數，列出目前被乘數的 1 到 9 倍。
        for (int j = 1; j <= 9; ++j) {
            std::cout << i << " x " << j << " = " << i * j << '\t';
        }
        std::cout << '\n';  // 每列完成後換行。
    }

    return 0;
}
