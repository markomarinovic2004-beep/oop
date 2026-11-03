#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void input_vector(vector<int>& v) {
	int broj;

	while (true) {
		cin >> broj;

		if (broj == 0)
			break;

		v.push_back(broj);
	}
}

void print_vector(const vector<int>& v) {
	for (int x : v)
		cout << x << " ";
	cout << endl;
}

int main() {
	vector<int> v;

	cout << "Unesite brojeve (0 za kraj): ";
	input_vector(v);

	if (v.empty()) {
		cout << "Vektor je prazan!" << endl;
		return 0;
	}

	int k;
	cout << "k: ";
	cin >> k;

	if (k <= 0)
		return 0;

	int negativnih = count_if(v.begin(), v.end(),
		[](int x) { return x < 0; });

	cout << "Negativnih: " << negativnih << endl;

	auto it = find_if(v.begin(), v.end(),
		[k](int x) { return x % k == 0; });

	if (it != v.end()) {
		cout << "Prvi visekratnik: " << *it
			<< " pozicija: " << it - v.begin() << endl;
	}
	else {
		cout << "Nema visekratnika!" << endl;
	}

	auto najmanji = min_element(v.begin(), v.end());
	auto najveci = max_element(v.begin(), v.end());

	cout << "Min: " << *najmanji
		<< " pozicija: " << najmanji - v.begin() << endl;

	cout << "Max: " << *najveci
		<< " pozicija: " << najveci - v.begin() << endl;

	v.erase(remove_if(v.begin(), v.end(),
		[k](int x) { return x % k == 0; }), v.end());

	cout << "Bez visekratnika: ";
	print_vector(v);

	return 0;
}