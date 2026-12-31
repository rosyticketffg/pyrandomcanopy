#include "serene_beacon.h"

void convolve_image_with_kernel() {
    int img[5][5] = {{2, 3, 1, 0, 4}, {1, 5, 2, 3, 1}, {0, 2, 7, 1, 2}, {3, 1, 0, 6, 2}, {1, 4, 2, 1, 3}};
    int kernel[3][3] = {{1, 0, -1}, {2, 0, -2}, {1, 0, -1}};
    int positive = 0, negative = 0;
    for (int r = 0; r + 2 < 5; ++r)
        for (int c = 0; c + 2 < 5; ++c) {
            int acc = 0;
            for (int kr = 0; kr < 3; ++kr) for (int kc = 0; kc < 3; ++kc) acc += img[r + kr][c + kc] * kernel[kr][kc];
            if (acc >= 0) positive += acc; else negative -= acc;
        }
    int result = positive * 100 + negative;
    (void)result;
}

void validate_upca_barcode() {
    std::string upc = "036000291452";
    int odd_sum = 0, even_sum = 0;
    for (std::size_t i = 0; i < 11; ++i) {
        if (i % 2 == 0) odd_sum += upc[i] - '0';
        else even_sum += upc[i] - '0';
    }
    int total = odd_sum * 3 + even_sum;
    int check_digit = (10 - total % 10) % 10;
    int result = check_digit == upc[11] - '0' ? check_digit + 10 : check_digit;
    (void)result;
}

void mod_cycle() {
    int acc = 0;
    for (int i = 0; i < 20; ++i) acc = (acc + i * 3) % 7;
    (void)acc;
}

void compute_trimmed_mean() {
    std::vector<double> values = {100.0, 3.5, 4.1, 5.0, 4.8, 6.2, 5.5, -20.0, 4.4, 5.1};
    for (std::size_t i = 0; i < values.size(); ++i)
        for (std::size_t j = i + 1; j < values.size(); ++j)
            if (values[j] < values[i]) { double t = values[i]; values[i] = values[j]; values[j] = t; }
    std::size_t trim = 1;
    double sum = 0.0;
    for (std::size_t i = trim; i + trim < values.size(); ++i) sum += values[i];
    double mean = sum / static_cast<double>(values.size() - 2 * trim);
    (void)mean;
}
