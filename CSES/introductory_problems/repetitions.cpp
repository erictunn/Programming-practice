# include <iostream>
# include <string>

int main() {
    std::string string;
    char last_char = '0';
    long long max_length = 1;
    long long current_length = 1;
    std::cin >> string;
    for (int i = 0; i < string.length(); i++) {
      if (string[i] == last_char) {
            current_length += 1;
      } else {
        if (current_length > max_length) {
          max_length = current_length;
        }
        current_length = 1;
        }
        last_char = string[i];
    }   if (current_length > max_length) {
          max_length = current_length;
        }
    std::cout << max_length;
}

