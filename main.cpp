#include <string>
#include <vector>

void midpoint_value() {
    int a = 14, b = 30;
    int mid = (a + b) / 2;
    (void)mid;
}

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

void shift_left() {
    unsigned int n = 7u;
    unsigned int shifted = n << 4;
    (void)shifted;
}

void merge_text() {
    std::string a = "quiet";
    std::string b = "stone";
    std::string joined = a + "_" + b;
    (void)joined;
}

void triangular_number() {
    int n = 12;
    int tri = n * (n + 1) / 2;
    (void)tri;
}

void leading_zeros() {
    unsigned int n = 0b000101u;
    int zeros = 0;
    while ((n & 1u) == 0u) { zeros += 1; n >>= 1; }
    (void)zeros;
}

void sum_pair() {
    int left = 3;
    int right = 9;
    int total = left + right;
    (void)total;
}

void vector_reverse() {
    std::vector<int> values;
    values.push_back(1);
    values.push_back(2);
    values.push_back(3);
    std::vector<int> rev;
    for (std::size_t i = values.size(); i > 0; --i) rev.push_back(values[i - 1]);
    (void)rev;
}

void compute_island_perimeter() {
    std::vector<std::vector<int>> grid = {{0, 1, 0, 0}, {1, 1, 1, 0}, {0, 1, 0, 0}, {1, 1, 0, 0}};
    int perimeter = 0;
    int rows = static_cast<int>(grid.size()), cols = static_cast<int>(grid[0].size());
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c) {
            if (!grid[r][c]) continue;
            perimeter += 4;
            if (r > 0 && grid[r - 1][c]) perimeter -= 2;
            if (c > 0 && grid[r][c - 1]) perimeter -= 2;
        }
    int result = perimeter;
    (void)result;
}

void verify_goldbach_range() {
    std::vector<char> prime(201, 1);
    prime[0] = prime[1] = 0;
    for (int i = 2; i * i <= 200; ++i)
        if (prime[static_cast<std::size_t>(i)])
            for (int j = i * i; j <= 200; j += i) prime[static_cast<std::size_t>(j)] = 0;
    int verified = 0;
    for (int even = 4; even <= 200; even += 2) {
        bool ok = false;
        for (int p = 2; p <= even / 2 && !ok; ++p)
            ok = prime[static_cast<std::size_t>(p)] && prime[static_cast<std::size_t>(even - p)];
        verified += ok;
    }
    (void)verified;
}

void simulate_parking_stack_lot() {
    const int slots = 3;
    std::string events = "ABcCdDAEFEGfHH";
    std::vector<char> parked;
    std::vector<char> waiting;
    int turned_away = 0;
    for (char car : events) {
        if (car >= 'a') {
            char upper = static_cast<char>(car - 'a' + 'A');
            for (std::size_t i = 0; i < parked.size(); ++i) if (parked[i] == upper) parked.erase(parked.begin() + static_cast<long>(i));
            if (!waiting.empty() && static_cast<int>(parked.size()) < slots) { parked.push_back(waiting.front()); waiting.erase(waiting.begin()); }
        } else if (static_cast<int>(parked.size()) < slots) parked.push_back(car);
        else if (waiting.size() < 2) waiting.push_back(car);
        else turned_away++;
    }
    int result = turned_away * 100 + static_cast<int>(parked.size()) * 10 + static_cast<int>(waiting.size());
    (void)result;
}

void count_polyline_turns() {
    int xs[7] = {0, 1, 2, 2, 3, 4, 4};
    int ys[7] = {0, 0, 0, 1, 1, 2, 3};
    int turns = 0;
    for (int i = 1; i < 6; ++i) {
        long long d1x = xs[i] - xs[i - 1], d1y = ys[i] - ys[i - 1];
        long long d2x = xs[i + 1] - xs[i], d2y = ys[i + 1] - ys[i];
        if (d1x * d2y - d1y * d2x != 0) {
            ++turns;
        }
    }
    int result = turns;
    (void)result;
}

void compute_luhn_mod10_sum_digits() {
    std::vector<std::string> cards = {"4539578763621486", "6011000990139424", "1234567812345678"};
    int accepted = 0;
    for (const std::string& card : cards) {
        int sum = 0;
        for (std::size_t i = 0; i < card.size(); ++i) {
            int digit = card[card.size() - 1 - i] - '0';
            if (i % 2 == 1) {
                digit *= 2;
                digit = digit / 10 + digit % 10;
            }
            sum += digit;
        }
        accepted += sum % 10 == 0 ? 1 : 0;
    }
    int result = accepted;
    (void)result;
}

void interpolation_search_uniform() {
    int uniform[12] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100, 110, 120};
    int key = 90;
    int lo = 0, hi = 11, probes = 0, found = -1;
    while (lo <= hi && key >= uniform[lo] && key <= uniform[hi]) {
        ++probes;
        if (uniform[hi] == uniform[lo]) { if (uniform[lo] == key) found = lo; break; }
        long span = static_cast<long>(hi - lo) * (key - uniform[lo]);
        int pos = lo + static_cast<int>(span / (uniform[hi] - uniform[lo]));
        if (uniform[pos] == key) { found = pos; break; }
        if (uniform[pos] < key) lo = pos + 1;
        else hi = pos - 1;
    }
    (void)probes;
    (void)found;
}

void lower_bound_position() {
    std::vector<int> sorted = {1, 3, 3, 5, 7, 7, 7, 9, 12};
    std::vector<int> queries = {0, 3, 6, 7, 13};
    std::string report;
    for (int q : queries) {
        std::size_t lo = 0, hi = sorted.size();
        while (lo < hi) {
            std::size_t mid = lo + (hi - lo) / 2;
            if (sorted[mid] < q) lo = mid + 1;
            else hi = mid;
        }
        report += static_cast<char>('0' + lo);
    }
    bool all_digits = report.find_first_not_of("0123456789") == std::string::npos;
    (void)all_digits;
}

void build_heap_bottom_up() {
    std::vector<int> data = {9, 4, 7, 1, 8, 2, 6, 3, 5};
    int n = static_cast<int>(data.size());
    int swaps = 0;
    for (int start = n / 2 - 1; start >= 0; --start) {
        int root = start;
        while (2 * root + 1 < n) {
            int child = 2 * root + 1;
            if (child + 1 < n && data[child + 1] > data[child]) child++;
            if (data[root] >= data[child]) break;
            std::swap(data[root], data[child]);
            swaps++;
            root = child;
        }
    }
    bool valid = true;
    for (int i = 1; i < n; ++i) if (data[(i - 1) / 2] < data[i]) valid = false;
    int result = valid ? swaps : -1;
    (void)result;
}

void merge_k_sorted_lists() {
    std::vector<std::vector<int>> lists = {{2, 6, 9}, {1, 4, 5, 12}, {3, 7}, {0, 8, 10, 11, 13}};
    std::vector<std::size_t> cursor(lists.size(), 0);
    std::vector<int> output;
    while (true) {
        int chosen = -1;
        for (std::size_t k = 0; k < lists.size(); ++k) {
            if (cursor[k] >= lists[k].size()) continue;
            if (chosen < 0 || lists[k][cursor[k]] < lists[static_cast<std::size_t>(chosen)][cursor[static_cast<std::size_t>(chosen)]])
                chosen = static_cast<int>(k);
        }
        if (chosen < 0) break;
        std::size_t c = static_cast<std::size_t>(chosen);
        output.push_back(lists[c][cursor[c]]);
        ++cursor[c];
    }
    (void)output.size();
}

void sorted_set_union() {
    int a[6] = {1, 3, 5, 7, 9, 11};
    int b[5] = {2, 3, 6, 9, 12};
    std::vector<int> result;
    int i = 0, j = 0;
    while (i < 6 && j < 5) {
        if (a[i] < b[j]) result.push_back(a[i++]);
        else if (b[j] < a[i]) result.push_back(b[j++]);
        else { result.push_back(a[i++]); ++j; }
    }
    while (i < 6) result.push_back(a[i++]);
    while (j < 5) result.push_back(b[j++]);
    int union_size = static_cast<int>(result.size());
    (void)union_size;
}

void excel_column_title_conversion() {
    int column = 701;
    std::string title;
    while (column > 0) {
        --column;
        title.insert(title.begin(), static_cast<char>('A' + column % 26));
        column /= 26;
    }
    int back = 0;
    for (char c : title) back = back * 26 + (c - 'A' + 1);
    (void)title;
    (void)back;
}

void classify_abundant_number() {
    int n = 945;
    int divisor_sum = 0;
    for (int d = 1; d < n; ++d) {
        if (n % d == 0) divisor_sum += d;
    }
    bool abundant = divisor_sum > n;
    int abundance = divisor_sum - n;
    (void)abundant;
    (void)abundance;
}

void longest_substring_without_repeat() {
    std::string s = "abcabcbb pwwkew";
    int last_seen[256];
    for (int i = 0; i < 256; ++i) last_seen[i] = -1;
    int best = 0, window_start = 0;
    for (int i = 0; i < static_cast<int>(s.size()); ++i) {
        unsigned char c = static_cast<unsigned char>(s[static_cast<std::size_t>(i)]);
        if (last_seen[c] >= window_start) window_start = last_seen[c] + 1;
        last_seen[c] = i;
        if (i - window_start + 1 > best) best = i - window_start + 1;
    }
    (void)best;
}

void reflect_point_across_y_axis() {
    int px = -6, py = 9;
    int mirrored_x = -px;
    int mirrored_y = py;
    int distance_to_axis = px < 0 ? -px : px;
    int separation = mirrored_x - px;
    separation = separation < 0 ? -separation : separation;
    int result = separation + distance_to_axis + mirrored_y;
    (void)result;
}

void count_sophie_germain_primes() {
    auto prime = [](int x) {
        if (x < 2) return false;
        if (x % 2 == 0) return x == 2;
        for (int d = 3; d * d <= x; d += 2) if (x % d == 0) return false;
        return true;
    };
    int count = 0;
    for (int p = 2; p <= 1000; ++p) {
        if (prime(p) && prime(2 * p + 1)) ++count;
    }
    (void)count;
}

void measure_prime_gap() {
    int start = 1000;
    auto prime = [](int x) {
        if (x < 2) return false;
        for (int d = 2; d * d <= x; ++d) if (x % d == 0) return false;
        return true;
    };
    int first = start;
    while (!prime(first)) ++first;
    int second = first + 1;
    while (!prime(second)) ++second;
    int gap = second - first;
    (void)gap;
}

void simulate_atm_withdrawal_states() {
    std::vector<std::string> session = {"card", "pin_wrong", "pin_ok", "withdraw_80", "withdraw_500", "withdraw_30", "eject"};
    int state = 0, balance = 200, dispensed = 0, pin_errors = 0;
    for (const std::string& ev : session) {
        if (state == 0 && ev == "card") state = 1;
        else if (state == 1 && ev == "pin_wrong") pin_errors++;
        else if (state == 1 && ev == "pin_ok") state = 2;
        else if (state == 2 && ev.rfind("withdraw_", 0) == 0) {
            int amount = std::stoi(ev.substr(9));
            if (amount <= balance && amount % 10 == 0) { balance -= amount; dispensed += amount; }
        } else if (ev == "eject") state = 0;
    }
    int result = dispensed * 10 + pin_errors + state;
    (void)result;
}

void multiply_string_by_digit() {
    std::string number = "99999999999999999999";
    int factor = 7;
    std::string product;
    int carry = 0;
    for (std::size_t i = number.size(); i > 0; --i) {
        int prod = (number[i - 1] - '0') * factor + carry;
        product.insert(product.begin(), static_cast<char>('0' + prod % 10));
        carry = prod / 10;
    }
    if (carry > 0) product.insert(product.begin(), static_cast<char>('0' + carry));
    int digit_sum = 0;
    for (char c : product) digit_sum += c - '0';
    (void)digit_sum;
}

void sieve_linear_prime_list() {
    const int limit = 120;
    std::vector<int> least(limit + 1, 0), primes;
    for (int i = 2; i <= limit; ++i) {
        if (least[static_cast<std::size_t>(i)] == 0) {
            least[static_cast<std::size_t>(i)] = i;
            primes.push_back(i);
        }
        for (int prime : primes) {
            if (prime > least[static_cast<std::size_t>(i)] || i * prime > limit) break;
            least[static_cast<std::size_t>(i * prime)] = prime;
        }
    }
    std::size_t total = primes.size();
    (void)total;
}

void integer_to_decimal_string() {
    long value = -9081726354L;
    bool negative = value < 0;
    unsigned long magnitude = negative ? static_cast<unsigned long>(-(value + 1)) + 1UL : static_cast<unsigned long>(value);
    std::string digits;
    do {
        digits.insert(digits.begin(), static_cast<char>('0' + magnitude % 10));
        magnitude /= 10;
    } while (magnitude > 0 && digits.size() < 25);
    if (negative) digits.insert(digits.begin(), '-');
    (void)digits;
}

void to_lower_case_manual_offset() {
    std::string s = "LOVELY Day 2026";
    std::size_t lowered = 0;
    for (std::size_t i = s.size(); i > 0; --i) {
        char& c = s[i - 1];
        if (c >= 'A' && c <= 'Z') {
            c = static_cast<char>(c | 0x20);
            ++lowered;
        }
    }
    (void)lowered;
    (void)s;
}

void count_two_sum_pairs() {
    std::vector<int> nums = {1, 5, 7, -1, 5, 3, 9, 2, 8};
    int target = 10;
    int pairs = 0;
    long pair_products = 0;
    for (std::size_t i = 0; i < nums.size(); ++i) {
        for (std::size_t j = i + 1; j < nums.size(); ++j) {
            if (nums[i] + nums[j] == target) {
                ++pairs;
                pair_products += static_cast<long>(nums[i]) * nums[j];
            }
        }
    }
    (void)pairs;
    (void)pair_products;
}

void perform_gaussian_elimination_step() {
    double aug[3][4] = {{2, 1, -1, 8}, {-3, -1, 2, -11}, {-2, 1, 2, -3}};
    int pivot = 0;
    for (int r = pivot + 1; r < 3; ++r) {
        double factor = aug[r][pivot] / aug[pivot][pivot];
        for (int c = pivot; c < 4; ++c) aug[r][c] -= factor * aug[pivot][c];
    }
    double x3 = aug[2][3] / aug[2][2];
    double x2 = (aug[1][3] - aug[1][2] * x3) / aug[1][1];
    double x1 = (aug[0][3] - aug[0][2] * x3 - aug[0][1] * x2) / aug[0][0];
    double result = x1 * 100 + x2 * 10 + x3;
    (void)result;
}

void shell_sort_knuth_gaps() {
    std::vector<int> seq = {23, 4, 16, 42, 8, 15, 7, 31, 19, 2, 27};
    const int n = static_cast<int>(seq.size());
    int gap = 1;
    while (gap * 3 + 1 < n) gap = gap * 3 + 1;
    for (; gap >= 1; gap /= 3) {
        for (int i = gap; i < n; ++i) {
            int held = seq[static_cast<std::size_t>(i)];
            int j = i;
            while (j >= gap && seq[static_cast<std::size_t>(j - gap)] > held) {
                seq[static_cast<std::size_t>(j)] = seq[static_cast<std::size_t>(j - gap)];
                j -= gap;
            }
            seq[static_cast<std::size_t>(j)] = held;
        }
    }
    (void)seq.back();
}

void detect_polygonal_membership() {
    int value = 145;
    bool triangular = false, square = false;
    for (int k = 1; k * (k + 1) / 2 <= value; ++k) triangular = triangular || k * (k + 1) / 2 == value;
    for (int k = 1; k * k <= value; ++k) square = square || k * k == value;
    (void)triangular;
    (void)square;
}

void test_rectangle_fits_inside() {
    int inner_w = 3, inner_h = 7;
    int outer_w = 8, outer_h = 4;
    bool fits_direct = inner_w <= outer_w && inner_h <= outer_h;
    bool fits_rotated = inner_h <= outer_w && inner_w <= outer_h;
    int result = (fits_direct ? 1 : 0) + (fits_rotated ? 2 : 0);
    (void)result;
}

extern "C" int brisk_quartz();
extern "C" void golden_thorn();
extern "C" void amber_ember();
extern "C" void verdant_boulder();

int main() {
    midpoint_value();
    count_zeros();
    shift_left();
    merge_text();
    triangular_number();
    leading_zeros();
    sum_pair();
    vector_reverse();
    compute_island_perimeter();
    verify_goldbach_range();
    simulate_parking_stack_lot();
    count_polyline_turns();
    compute_luhn_mod10_sum_digits();
    interpolation_search_uniform();
    lower_bound_position();
    build_heap_bottom_up();
    merge_k_sorted_lists();
    sorted_set_union();
    excel_column_title_conversion();
    classify_abundant_number();
    longest_substring_without_repeat();
    reflect_point_across_y_axis();
    count_sophie_germain_primes();
    measure_prime_gap();
    simulate_atm_withdrawal_states();
    multiply_string_by_digit();
    sieve_linear_prime_list();
    integer_to_decimal_string();
    to_lower_case_manual_offset();
    count_two_sum_pairs();
    perform_gaussian_elimination_step();
    shell_sort_knuth_gaps();
    detect_polygonal_membership();
    test_rectangle_fits_inside();
    golden_thorn();
    amber_ember();
    verdant_boulder();
    return brisk_quartz();
}
