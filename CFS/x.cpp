https://codeforces.com/problemset/problem/1/A
// 1A. Theatre Square
using namespace std;
using ull = unsigned long long;
int main() {
    ull n, m, a; cin >> n >> m >> a;
    ull res = ceil((double) n / a) * ceil((double) m / a); cout << res;
    // cout << ceil(0.1 * (n / a)) * ceil(0.1 * (m / a));
    // cout << (n / a + (n % a != 0)) * (m / a + (m % a != 0));
}
https://codeforces.com/problemset/problem/3/A
// 3A. Shortest path of the king
using namespace std;
int main() {
    string str, ing; cin >> str >> ing;
    int dx = abs(str[0] - ing[0]); // counts cols
    int dy = abs(str[1] - ing[1]); // counts rows
    cout << max(dx, dy) << endl;
    while(str != ing) {
        string move = "";
        if(str[0] < ing[0]) {
            move += 'R'; str[0]++; // cout << 'R';
        } else if(str[0] > ing[0]) {
            move += 'L'; str[0]--; // cout << 'L';
        } if(str[1] < ing[1]) {
            move += 'U'; str[1]++; // cout << 'U';
        } else if(str[1] > ing[1]) {
            move += 'D'; str[1]--; // cout << 'D';
        } cout << move << endl;
    }
}
https://codeforces.com/problemset/problem/4/A
// 4A. Watermelon
using namespace std;
int main() {
    int w; cin >> w;
    if(w % 2 == 0 && w > 2) cout << "Yes";
    else cout << "No";
}
https://codeforces.com/problemset/problem/4/B
// 4B. Before an Exam
using namespace std;
int main() {
    int day, fullera; cin >> day >> fullera;
    vector <int> minera(day), maxera(day);
    for(int i = 0; i < day; ++i) cin >> minera[i] >> maxera[i];
    int fullminera = accumulate(minera.begin(), minera.end(), 0);
    int fullmaxera = accumulate(maxera.begin(), maxera.end(), 0);
    /* if(fullminera <= fullera && fullmaxera >= fullera) {
        cout << "YES" << endl;
        for(int i = 0; i < day; ++i) {
            int rem = min(minera[i] + fullera - fullminera, maxera[i]);
            cout << rem;
            if(i + 1 < day) cout << ' ';
            else cout << endl;
            fullera -= (rem - minera[i]);
        }
    } else cout << "NO" << endl; */
    if(fullera < fullminera || fullera > fullmaxera) {
        cout << "NO"; return 0;
    } cout << "YES\n"; vector <int> res(day);
    int rem = fullera - fullminera;
    for(int i = 0; i < day; i++) {
        int extra = min(rem, maxera[i] - minera[i]);
        res[i] = minera[i] + extra; rem -= extra;
    }
    for(int i = 0; i < res.size(); i++) cout << res[i] << " ";
}
https://codeforces.com/problemset/problem/4/C
// 4C. Registration system
using namespace std;
int main() {
    int t; cin >> t;
    map <string, int> mp;
    while(t--) {
        string str; cin >> str;
        if(!mp[str]) cout << "OK" << endl;
        else cout << str << mp[str] << endl;
        // cout << (mp[str] == 0 ? "OK" : str + to_string(mp[str]))<< endl;
        ++mp[str];
    }
}
https://codeforces.com/problemset/problem/5/A
// 5A. Chat Server's Outgoing Traffic
using namespace std;
int main() {
    string str; int len = 0, people = 0;
    set <string> user;
    while(getline(cin, str)) {
        if(str.empty()) continue;
        if(str[0] == '+') user.insert(str.substr(1));
        if(str[0] == '-') user.erase(str.substr(1));
        else {
            size_t pos = str.find(':');
            if(pos != string::npos) len += (str.size() - pos - 1) * user.size();
        } /* if(str[0] == '+') ++people;
        else if(str[0] == '-') --people;
        else len += people * (str.size() - str.find(':') - 1); */
    } cout << len;
}
http://codeforces.com/contest/9/problem/A
// 9A. Die Roll
using namespace std;
int main() {
    int y, x; cin >> y >> x; 
    int q = 6 - (max(y, x)) + 1;
    if(q == 0) cout << "0/1" << endl;
    else if(q == 1) cout << "1/6" << endl;
    else if(q == 2) cout << "1/3" << endl;
    else if(q == 3) cout << "1/2" << endl;
    else if(q == 4) cout << "2/3" << endl;
    else if(q == 5) cout << "5/6" << endl;
    else cout << "1/1" << endl; /*
    string arr[] = {"1/6", "1/3", "1/2", "2/3", "5/6", "1/1", "0/1"};
    cout << arr[6 - max(y, x)] << endl; */
}
https://codeforces.com/problemset/problem/16/A
// 16A. Flag
using namespace std;
int main() {
    int row, col; cin >> row >> col;
    string str, prvcolor = "";
    for(int i = 0; i < row; ++i) {
        cin >> str;
        for(int j = 1; j < col; ++j) {
            if(str[j] != str[0]) { cout << "NO"; return 0; }
        } if(i > 0 && str == prvcolor) {
            cout << "NO"; return 0;
        } prvcolor = str;
    } cout << "YES"; /*
    vector <string> vec(row);
    for(int i = 0; i < row; i++) cin >> vec[i];
    bool ok = true;
    for(int i = 0; i < row; ++i) {
        for(int j = 1; j < col; ++j) {
            if(vec[i][j] != vec[i][0]) {
                ok = false; break;
            }
        } if(i > 0 && vec[i][0] == vec[i - 1][0]) ok = false;
    } cout << (ok ? "YES" : "NO"); */
}
https://codeforces.com/problemset/problem/16/B
// 16B. Burglar and Matches
using namespace std;
using ll = long long;
int main() {
    int n, m; cin >> n >> m;
    ll cnt = 0, res = 0;
    vector <pair <int, int>> vec(m);
    for(int i = 0; i < m; ++i) {
        int x, y; cin >> x >> y;
        vec.push_back({y, x});
    }
    sort(vec.rbegin(), vec.rend());
    for(auto &p : vec) {
        if(cnt >= n) break;
        int take = min((ll)n - cnt, (ll)p.second);
        res += 1LL * take * p.first; cnt += take;
    }
    /* for(int i = 0; i < m; i++) cin >> vec[i].first >> vec[i].second;
    sort(vec.begin(), vec.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
        return a.second > b.second;
    });
    for(int i = 0; i < m && n > 0; i++) {
        int take = min(n, vec[i].first);
        res += 1LL * take * vec[i].second;
        n -= take;
    } */ cout << res;
}
https://codeforces.com/problemset/problem/17/A
// 17A. Noldbach problem
using namespace std;
const int x = 2000;
vector <bool> isprime(x, true);
vector <int> sieve(int n) {
    vector <int> primes = {2};
    isprime[0] = isprime[1] = false;
    for(int i = 4; i <= n; i += 2) isprime[i] = false;
    for(int i = 3; i <= n; i += 2) {
        if(isprime[i]) {
            primes.push_back(i);
            for(int j = i * i; j <= n; j += 2 * i) isprime[j] = false;
        }
    } return primes;
}
void siev() {
    isprime[0] = isprime[1] = false;
    for(int i = 2; i * i <= x; ++i) {
        if(isprime[i]) {
            for(int j = i * i; j <= x; j += i) isprime[j] = false;
        }
    }
}
int main() {
    siev();
    int n, k, cnt = 0; cin >> n >> k;
    vector <int> primes;
    for(int i = 2; i <= n; i++) {
        if(isprime[i]) primes.push_back(i);
    }
    for(int i = 0; i + 1 < primes.size(); i++) {
        int sum = primes[i] + primes[i + 1] + 1;
        if(sum <= n && isprime[sum]) cnt++;
    }
    /* vector <int> primes = sieve(n);
    unordered_set <int> primeset(primes.begin(), primes.end());
    int cnt = 0;
    for(size_t i = 1; i < primes.size(); i++) {
        int sum = primes[i - 1] + primes[i] + 1;
        if(primeset.count(sum)) cnt++;
    } */
    cout << (cnt >= k ? "YES" : "NO");
}
https://codeforces.com/problemset/problem/18/C
// 18C. Stripe
using namespace std;
int main() {
    int n, cnt = 0; cin >> n;
    vector <int> vec(n + 1), prefix(n + 1, 0); /*
    for(int i = 1; i <= n; i++) {
        cin >> vec[i];
        prefix[i] = prefix[i - 1] + vec[i];
    } int total = prefix[n];
    for(int i = 1; i < n; i++) {
        if(prefix[i] == total - prefix[i]) cnt++;
    } */
    for(int i = 0; i < n; i++) cin >> vec[i];
    partial_sum(vec.begin(), vec.end(), prefix.begin());
    for(int i = 0; i < n - 1; i++) {
        if(2 * prefix[i] == prefix[n - 1]) cnt++;
    } cout << cnt;
}
https://codeforces.com/problemset/problem/22/A
// 22A. Second Order Statistics
using namespace std;
int main() {
    int n; cin >> n;
    set <int> st;
    for(int i = 0; i < n; i++) {
        int x; cin >> x; st.insert(x);
    }
    if(st.size() <= 1) cout << "NO";
    else {
        st.erase(st.begin()); cout << *st.begin();
    } /* vector <int> vec(n);
    for(int i = 0; i < n; i++) cin >> vec[i];
    sort(vec.begin(), vec.end());
    for(int i = 1; i < n; i++) {
        if(vec[i] != vec[i - 1]) {
            cout << vec[i]; return 0;
        }
    } cout << "NO"; */
}
https://codeforces.com/problemset/problem/23/A
// 23A. You're Given a String...
using namespace std;
int main() {
    string str; cin >> str;
    map <string, int> mp;
    int len = str.size(), res = 0;
    for(int i = 0; i < (int)str.size(); i++) {
        for(int j = 1; i + j <= (int)str.size(); j++) mp[str.substr(i, j)]++;
    } /* for(int i = 0; i < len; ++i) {
        string tmp = "";
        for(int j = i; j < len; ++j) {
            tmp += str[j]; mp[tmp]++;
        }
    } */ for(auto &p : mp) {
        if(p.second >= 2) res = max(res, (int)p.first.size());
    } cout << res;
}
https://codeforces.com/problemset/problem/25/A
// 25A. IQ test
using namespace std;
int main() {
    int n, odd = 0, even = 0; cin >> n; 
    int tive[2] = {0};
    vector <int> arr(n);
    for(int i = 0; i < n; ++i) {
		cin >> arr[i]; 
        tive[abs(arr[i]) % 2]++;
        // (arr[i] % 2) ? odd++ : even++;
    }/* int ty = (odd > even) ? 0 : 1;
    for(int i = 0; i < n; i++) {
        if(arr[i] % 2 == ty) {
            cout << i + 1; break;
        }
    } */ for(int i = 0; i < n; ++i) {
        if(arr[i] % 2 == ((tive[0] >= tive[1]) ? 1 : 0)){ cout << i + 1; break; }
    } /* int idxeven = idxodd = -1;
    for(int i = 0; i < n; i++) {
        int x; cin >> x;
        if(x % 2 == 0) { even++; idxeven = i; }
        else { odd++; idxodd = i; }
    } cout << (odd == 1 ? idxodd : idxeven); */
}
https://codeforces.com/problemset/problem/25/B
// 25B. Phone numbers
using namespace std;
int main() {
    int n, i = 0; cin >> n;
    string str; cin >> str;
    if(n == 2 || n % 3 == 1) { cout << str[0] << str[1]; i = 2; }
    else { cout << str[0] << str[1] << str[2]; i = 3;}
    while(i < n) {
        cout << '-';
        if(n - i >= 3) { cout << str[i] << str[i + 1] << str[i + 2]; i += 3; }
        else { cout << str[i] << str[i + 1]; i += 2;}
    } /*int first = (n % 3 == 1 ? 2 : 3);
    cout << str.substr(0, first);
    for(int i = first; i < n; i += 3) cout << '-' << str.substr(i, 3); */
}
https://codeforces.com/problemset/problem/26/A
// 26A. Almost Prime
using namespace std;
int main() {
    int n, cnt = 0; cin >> n;
    vector <int> vec(n + 1, 0);
    for(int i = 2; i <= n; ++i) {
        if(vec[i] == 0) {
            for(int j = i; j <= n; j += i) vec[j]++;
            // for(int j = i * 2; j <= n; j += i) vec[j]++;
        } if(vec[i] == 2) cnt++;
    } cout << cnt;
}
https://codeforces.com/problemset/problem/26/B
// 26B. Regular Bracket Sequence
using namespace std;
int main() {
    string str; cin >> str;
    stack <char> st; int cnt = 0, res = 0;
    for(int i = 0; i < (int)str.size(); i++) {
        if(str[i] == '(') ++cnt;
        else if(cnt > 0) { res += 2; --cnt; }
    } cout << res; /*
    for(int i = 0; i < str.size(); i++) {
        char ch = str[i];
        if(ch == '(') st.push(ch);
        else if(ch == ')' && !st.empty() && st.top() == '(') { st.pop(); cnt++; }
        else st.push(ch);
    } cout << cnt * 2; */
}
https://codeforces.com/problemset/problem/27/A
// 27A. Next Test
using namespace std;
int main() {
    int n, tmp = 1; cin >> n; 
    vector <bool> vis(3002, false);
    for(int i = 0; i < n; ++i) { int x; cin >> x; vis[x] = true; }
    for(int i = 1; i <= 3001; ++i) {
        if(!vis[i]) { cout << i; break; }
    } /*vector <int> vec(n);
    for(int i = 0; i < n; ++i) cin >> vec[i];
    sort(vec.begin(), vec.end());
    for(auto x : vec) {
        if(x == tmp) ++tmp;
        else if(x > tmp) break;
    } cout << tmp; */
    set <int> st;
    while(n--) { int x; cin >> x; st.insert(x); }
    for(int i = 1; i <= 3001; ++i) {
        if(st.find(i) == st.end()) { cout << i; break; }
    }
}
https://codeforces.com/problemset/problem/29/A
// 29A. Spit Problem
using namespace std;
int main() {
    int n; cin >> n; vector <int> x(n), d(n);
    for(int i = 0; i < n; ++i) cin >> x[i] >> d[i];
    /* for(int i = 0; i < n; ++i) {
        for(int j = 0; j < i; ++j) {
            if(x[i] + d[i] == x[j] && x[j] + d[j] == x[i]) { cout << "YES"; return 0;}
        }
    } cout << "NO"; return 0; */
    bool found = false;
    for(int i = 0; i < n; ++i) {
        for(int j = i + 1; j < n; ++j) {
            if(x[i] + d[i] == x[j] && x[j] + d[j] == x[i]) { found = true; break; }
        } if(found) break;
    } cout << (found ? "YES" : "NO");
}
https://codeforces.com/problemset/problem/31/A
// 31A. Worms Evolution
using namespace std;
int main() {
    int n; cin >> n; vector <int> vec(n), idx(n);
    for(int i = 0; i < n; ++i) { cin >> vec[i]; idx[i] = i; } /*
    for(int i = 0; i < n; ++i) {
        unordered_map <int, int> vis;
        for(int j = 0; j < n; ++j) {
            if(i == j) continue;
            int need = vec[i] - vec[j];
            if(vis.find(need) != vis.end()) {
                int k = vis[need];
                cout << i + 1 << " " << j + 1 << " " << k + 1 << endl; return 0;
            } vis[vec[j]] = j;
        }
    } */ sort(idx.begin(), idx.end(), [&](int x, int y){ return vec[x] < vec[y];});
    for(int k = 0; k < n; ++k) {
        int l = 0, r = n - 1;
        while(l < r) {
            if(l == k) l++; else if(r == k) r--;
            else {
                int res = vec[idx[l]] + vec[idx[r]];
                if(res == vec[idx[k]]) { cout << idx[k] + 1 << " " << idx[l] + 1 << " " << idx[r] + 1; return 0; }
                (res < vec[idx[k]]) ? l++ : r--;
            }
        }
    } cout << -1 << endl;
}
https://codeforces.com/problemset/problem/32/A
// 32A. Reconnaissance
using namespace std;
int main() {
    int n, d; cin >> n >> d; vector <int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];
    sort(arr.begin(), arr.end());
    int k = 1, j = 0, cnt = 0; 
    while(k < n) {
        if(arr[k] - arr[j] <= d) { cnt += (k - j); ++k; } else ++j;
    } /* for(int i = 0; i < n; ++i) {
        for(int j = i + 1; j < n; ++j) {
            if(arr[j] - arr[i] <= d) ++cnt; else break;
        }
    } *//* for(int i = 0; i < n; ++i) {
        while(j < n && arr[j] - arr[i] <= d) ++j;
        cnt += max(0, j - i - 1);
    } */ cout << cnt * 2;
}
http://codeforces.com/problemset/problem/32/B
// 32B. Borze
using namespace std;
int main() {
    string str, res = ""; cin >> str; /*
    for(size_t i = 0; i < str.size();) {
        if(str[i] == '.') { res += "0"; i += 1; }
        else if(str.substr(i, 2) == "-.") { res += "1"; i += 2; }
        else { res += "2"; i += 2; } /*
        if(str[i] == '.') { res += '0'; i += 1;}
        else if(str[i + 1] == '.') { res += '1'; i += 2;}
        else { res += '2'; i += 2;} 
    } */ for(int i = 0; i < str.size(); ++i) {
        /* if(str[i] == '.') cout << '0';
        else { cout << (str[i + 1] == '.' ? '1' : '2'); ++i;} */
        if(str[i] == '-') {
            if(i + 1 < str.length() && str[i + 1] == '-') { res.push_back('2'); i++; }
            else { res.push_back('1'); i++;}
        } else res.push_back('0');
    } cout << res; 
}
https://codeforces.com/problemset/problem/34/A
// 34A. Reconnaissance 2
using namespace std;
int main() {
    int n; cin >> n; vector <int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i]; 
    /* int res = abs(arr[n - 1] - arr[0]);
    int idx1 = n, idx2 = 1;
    for(int i = 0; i < n - 1; ++i) {
        int diff = abs(arr[i] - arr[i + 1]);
        if(diff < res) { res = diff; idx1 = i + 1; idx2 = i + 2;}
    } cout << idx1 << " " << idx2; */
    int res = INT_MAX, idx1 = 0, idx2 = 1;
    for(int i = 0; i < n; ++i) {
        int nxt = (i + 1) % n;
        int diff = abs(arr[i] - arr[nxt]);
        if(diff < res) { res = diff; idx1 = i; idx2 = nxt; }
    } cout << idx1 + 1 << " " << idx2 + 1 << endl;
} 
https://codeforces.com/problemset/problem/34/B
// 34B. Sale
using namespace std;
int main() {
    int n, m; cin >> n >> m; vector <int> arr(n); 
    for(int i = 0; i < n; i++) cin >> arr[i];
    sort(arr.begin(), arr.end()); int res = 0;
    for(int i = 0; i < m; ++i) { if(arr[i] >= 0) break; res += arr[i]; }
   // for(int i = 0; i < m && arr[i] <= 0; i++) res -= arr[i];
    cout << abs(res);
}
https://codeforces.com/problemset/problem/35/A
// 35A. Shell Game
using namespace std;
int main() {
    int pos; cin >> pos;
    for(int i = 0; i < 3; ++i) {
        int a, b; cin >> a >> b;
        if(pos == a) pos = b;
        else if(pos == b) pos = a;
    } cout << pos; /*
    array <int, 4> arr{};
    int x; cin >> x; arr[x] = 1;
    for(int i = 0; i < 3; ++i) {
        int a, b; cin >> a >> b;
        swap(arr[a], arr[b]);
    } for(int i = 1; i <= 3; ++i) {
        if(arr[i] == 1) { cout << i; break;}
    } // cout << find(arr.begin() + 1, arr.end(), 1) - arr.begin(); */
}
https://codeforces.com/problemset/problem/37/A
// 37A. Towers
using namespace std;
int main() {
    int n, maxheight = 0, cnt = 0; cin >> n;
    /* int freq[1001] = {};
    for(int i = 0; i < n; ++i) {
        int len; cin >> len;
        if(++freq[len] == 1) ++cnt;
        maxheight = max(maxheight, freq[len]);
    } cout << maxheight << " " << cnt; */
    unordered_map <int, int> freq;
    for(int i = 0; i < n; ++i) {
        int len; cin >> len;
        int curr = ++freq[len];
        maxheight = max(maxheight, curr);
    } cout << maxheight << " " << freq.size() << endl;

ps://codeforces.com/problemset/problem/38/A
// 38A. Army
using namespace std;
int main() {
    int n; cin >> n; vector <int> d(n + 1, 0);
    for(int i = 1; i < n; ++i) cin >> d[i];
    int a, b, total = 0; cin >> a >> b;
    // cout << accumulate(d + a, d + b, 0) << endl;
    for(int i = a; i < b; ++i) total += d[i];
    cout << total;
}
https://codeforces.com/problemset/problem/40/A
// 40A. Find Color
using namespace std;
bool isBlack(double x, double y) {
    double tmp = sqrt(x * x + y * y); int res = (int)tmp;
    if(res == tmp || x == 0 || y == 0) return true;
    return ((x * y > 0) == (res % 2 == 0));
}
int main() {
    int a, b; cin >> a >> b;
    int neg = (a < 0) + (b < 0);
    int tmp = a * a + b * b; int dis = sqrt(tmp);
    if(dis * dis == tmp) cout << "black" /*;
    bool is_black = (dis % 2 == 1);
    if((x > 0) != (y > 0)) is_black = !is_black;
    cout << (is_black ? "black\n" : "white\n"); */
    else {
        bool res = (neg == 1) ? (dis % 2) : (dis % 2 == 0);
        cout << (res ? "black" : "white");
    } /* double x, y; cin >> x >> y;
    cout << (isBlack(x, y) ? "black" : "white"); */
}
https://codeforces.com/contest/41/problem/A
// 41A. Translation
using namespace std;
int main() {
    string str, ing; cin >> str >> ing;
    int len = str.length();
    for(int i = 0; i < len; ++i) {
        if(str[i] != ing[len - i - 1]) { cout << "NO"; return 0;}
    } cout << "YES"; /*
    reverse(str.begin(), str.end());
    cout << (str == ing? "YES" : "NO"); */
}
https://codeforces.com/problemset/problem/41/C
// 41C. Email address
using namespace std;
int main() {
    string str, res = ""; cin >> str;
    int len = str.length(), i = 1;
    res += str[0]; bool used_at = false;
    while(i < len - 1) {
        if(!used_at && i + 2 <= len - 1 && str.substr(i, 2) == "at") {
            res += '@'; used_at = true; i += 2;
        } else if(i + 3 <= len - 1 && str.substr(i, 3) == "dot") {
            res += '.'; i += 3;
        } else { res += str[i]; i++; }
    } if(i == len - 1) res += str[len - 1]; cout << res;
}
https://codeforces.com/contest/43/problem/A
// 43A.Football
using namespace std;
int main() {
    int n; cin >> n;/*
    map <string, int> mp;
    for(int i = 0; i < n; ++i) {
        string str; cin >> str; ++mp[str];
    } auto x = max_element(mp.begin(), mp.end(), [](const auto &a, const auto &b) 
                           { return a.second < b.second;}); cout << x -> first; */
    string team, winner; int maxgoal = 0;
    /* while(n--) {
        cin >> team;
        if(goal == 0) winner = team;
        maxgoal += (team == winner) ? 1 : -1;
    } */
    unordered_map <string, int> goal;
    for(int i = 0; i < n; ++i) {
        cin >> team;
        int cnt = ++goal[team];
        if(maxgoal < cnt) { maxgoal = cnt; winner = team; }
    } cout << winner;
}
https://codeforces.com/problemset/problem/43/B
// 43B. Letter
using namespace std;
int main() {
    string str, ing; getline(cin, str); getline(cin, ing); /*
    map <char, int> mp;
    for(char ch : str) {
        if(ch != ' ') mp[ch]++;
    }
    for(char ch : ing) {
        if(ch == ' ') continue;
        if(mp[ch] == 0) { cout << "NO"; return 0;} mp[ch]--;
    } */ unordered_map <char, int> freq;
    for(char ch : str) freq[ch]++;
    for(char ch : ing) {
        if(ch == ' ') continue;
        if(freq[ch] > 0) freq[ch]--;
        else { cout << "NO"; return 0;}
    } /* int cnt1[58] = {0}, cnt2[58] = {0};
    for(char ch : str) { if(ch != ' ') cnt1[ch - 65]++; }
    for(char ch : ing) { if(ch != ' ') cnt2[ch - 65]++; }
    for(int i = 0; i < 58; ++i) {
        if(cnt1[i] < cnt2[i]) { cout << " NO"; return 0;}
    } */cout << "YES";
}
https://codeforces.com/problemset/problem/44/A
// 44A. Indian Summer
using namespace std;
int main() {
    int n; cin >> n;
    set <pair <string, string>> st; // set <string> et;
    while(n--) {
        string a, b; cin >> a >> b; st.insert({a, b}); // et.insert(b + a);
    } cout << st.size();
}
https://codeforces.com/problemset/problem/46/A
// 46A. Ball Game
using namespace std;
int main() {
    int n, pos = 0; cin >> n;
    for(int step = 1; step < n; ++step) {
        pos = (pos + step) % n; cout << pos + 1 << " "; 
    } /* int c = 2; cout << c;
    for(int i = 2; i < n; ++i) {
        c += i; if(c > n) c -= n;
        cout << " " << c;
    } */
}
https://codeforces.com/problemset/problem/47/A
// 47A. Triangular numbers
using namespace std;
using ll = long long;
int main() {
	int n, k = 1; cin >> n;
    for(int i = 2; k < n; i++) k += i;
    cout << (k == n ? "YES" : "NO");  /*
    while (k * (k + 1) / 2 < n) k++;
    cout << ((k * (k + 1) / 2 == n) ? "YES" : "NO"); *//* ll val = 8LL * n + 1, root = sqrt(val);
    cout << (root * root == val ? "YES" : "NO"); */
}
http://codeforces.com/contest/47/problem/B
// 47B. Coins
using namespace std;
int main() {
    map <char, int> score = {{'A', 0}, {'B', 0}, {'C', 0}};
    for(int i = 0; i < 3; ++i) {
        string str; cin >> str;
        if(str[1] == '>') score[str[0]]++;
        else score[str[2]]++;
    } if (score['A'] == score['B'] || score['B'] == score['C'] || score['A'] == score['C']) {
        cout << "Impossible"; return 0;
    } char res[3];
    for(char ch : {'A', 'B', 'C'}) res[score[ch]] = ch;
    cout << res[0] << res[1] << res[2]; /*
    int wins[3] = {};
    for(int i = 0; i < 3; ++i) {
        string str; cin >> str;
        if(str[1] == '>') wins[str[0] - 'A']++;
        else wins[str[2] - 'A']++;
    }
    if (wins[0] == wins[1] || wins[1] == wins[2] || wins[0] == wins[2]) {
        cout << "Impossible"; return 0;
    } string res = "";
    for(int i = 0; i < 3; ++i) res[wins[i]] = 'A' + i;
    cout << res; */
}
https://codeforces.com/problemset/problem/49/A
// 49A. Sleuth
using namespace std;
int main() {
    string str; getline(cin, str); /*
    string letters = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string vowels = "aeiouyAEIOUY";
    size_t pos = str.find_last_of(letters);
    cout << (pos == string::npos || vowels.find(str[pos]) != string::npos ? "YES" : "NO") << ' '; */
    for(int i = str.size() - 1; i >= 0; --i) {
        if(isalpha(str[i])) {
            char ch = tolower(str[i]);
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'y') cout << "YES";
            else cout << "NO"; break;
        }
    }
}
https://codeforces.com/problemset/problem/50/A
// 50A. Domino piling
using namespace std;
int main() {
    int m, n; cin >> m >> n; cout << (m * n) / 2;
}
https://codeforces.com/problemset/problem/52/A
// 52A. 123-sequence
using namespace std;
int main() {
    int n; cin >> n;
    int c1 = 0, c2 = 0, c3 = 0;
    for(int i = 0; i < n; ++i) {
        int x; cin >> x; 
        if(x == 1) ++c1; else if(x == 2) ++c2; else if(x == 3) ++c3;
    } int max_freq = max({c1, c2, c3});
    cout << (n - max_freq);
}
https://codeforces.com/problemset/problem/53/A
// 53A. Autocomplete
using namespace std;
int main() {
    int n; string str, best = ""; cin >> str >> n;
    vector <string> vec(n);
    /* for(int i = 0; i < n; ++i) {
        string page; cin >> page;
        if(page.find(str) == 0) vec.push_back(page);
    } cout << (!vec.empty() ? *min_element(vec.begin(), vec.end()) : str);
    */ /* bool found = false;
    for(int i = 0; i < n; ++i) {
        string page; cin >> page;
        if(page.size() >= str.size() && page.compare(0, str.size(), str) == 0) {
            if(!found || page < best) { best = page; found = true; }
        }
    } cout << (found ? best : str); */
    for(int i = 0; i < n; ++i) cin >> vec[i];
    sort(vec.begin(), vec.end());
    for(int i = 0; i < n; ++i) {
        if(vec[i].substr(0, str.length()) == str) { cout << vec[i]; return 0;}
    } cout << str;
}
https://codeforces.com/problemset/problem/57/A
// 57A. Square Earth?
using namespace std;
int main() {
    int n, x1, y1, x2, y2, res; cin >> n >> x1 >> y1 >> x2 >> y2;
    if((x1 == 0 && x2 == n) || (x1 == n && x2 == 0)) res = n + min(y1 + y2, 2 * n - y1 - y2);
    else if((y1 == 0 && y2 == n) || (y1 == n && y2 == 0)) res = n + min(x1 + x2, 2 * n - x1 - x2);
    else res = abs(x1 - x2) + abs(y1 - y2);
    cout << res;
}
http://codeforces.com/problemset/problem/58/A
// 58A. Chat room
using namespace std;
int main() {
    string str, trg = "hello"; cin >> str;
    int idx = 0; bool valid = true;
    for(char ch : trg) {
        idx = str.find(ch, idx);
        if(idx == string::npos) { valid = false; break;} ++idx;
    } cout << (valid ? "YES" : "NO"); /*
    for(char ch : str) {
        if(idx < trg.size() && ch == trg[idx]) ++idx;
    } cout << (idx == (int)trg.size() ? "YES" : "NO"); */
}
https://codeforces.com/problemset/problem/58/B
// 58B. Coins
using namespace std;
int main() {
    int n; cin >> n; /* cout << n;
    while(n > 1) {
        for(int d = 2; d <= n; ++d) {
            if(n % d == 0) { n /= d; cout << " " << n; break; }
        }
    } */ while (n != 1) {
        cout << n << " ";
        for (int i = 2; i <= n; ++i) {
            if (n % i == 0) { n /= i; break;
            }
        }
    } cout << 1 << endl;
    // for(int i = n; i >= 1; --i) { if(n % i == 0) cout << i << " "; }
}
http://codeforces.com/contest/59/problem/A
// 59A. Word
using namespace std;
int main() {
    string str; cin >> str; int upper = 0; /*
    for(int i = 0; i < str.length(); ++i) {
        if(str[i] >= 'A' && str[i] <= 'Z') upper++; else lower++; 
    } */ for(char ch : str) { if(isupper(ch)) upper++; }
    /* if(upper > (str.length() / 2)) transform(str.begin(), str.end(), str.begin(), ::toupper);
    else transform(s.begin(), s.end(), s.begin(), ::tolower); */
    int lower = str.length() - upper;
    if(upper > lower) { for(char &ch : str) ch = toupper(ch); } /*
    if(upper > lower) { for(int i = 0; i < str.length(); ++i) str[i] = toupper(str[i]); }
    else { for(int i = 0; i < str.length(); ++i) str[i] = tolower(str[i]); } */
    else { for(char &ch : str) ch = tolower(ch); } cout << str;
}
http://codeforces.com/problemset/problem/61/A
// 61A. Ultra-Fast Mathematician
using namespace std;
int main() {
    string str, ing, res = ""; cin >> str >> ing;
    for(size_t i = 0; i < str.size(); ++i) {
        // cout << (str[i] != ing[i] ? '1' : '0');
        // res += (s1[i] == s2[i]) ? '0' : '1';
        if ((str[i] == '1' && ing[i] == '0') || (str[i] == '0' && ing[i] == '1')) res += '1'; else res += '0';
        // res += ((str[i] - '0') ^ (ing[i] - '0')) + '0';
    } cout << res;
}
https://codeforces.com/problemset/problem/63/A
// 63A. Sinking Ship
using namespace std;
using pr = pair <int, string>;
int main() {
    int n, order; cin >> n; vector <pr> crew(n);
    // vector <string> groups[4];
    // vector <string> rats, womans, mans, caps;
    for(int i = 0; i < n; ++i) {
        string name, status; cin >> name >> status;
        if(status == "rat") order = 1; // rats.push_back(name); 
        else if(status == "woman" || status == "child") order = 2; // womans.push_back(name);
        else if(status == "man") order = 3; // mans.push_back(name);
        else order = 4; // caps.push_back(name);
        crew[i] = {order, name};
        // groups[order].push_back(name);
    } stable_sort(crew.begin(), crew.end(), [](const pr &a, const pr &b) { return a.first < b.first; });
    for(const auto &val : crew) cout << val.second << endl; /*
    for(auto &g : groups) {
        for(auto &name : g) cout << name << endl;
    } */ /* for(const auto &p : rats) cout << p << endl;
    for(const auto &p : womans) cout << p << endl;
    for(const auto &p : mans) cout << p << endl;
    for(const auto &p : caps) cout << p << endl; */
}
https://codeforces.com/problemset/problem/66/B
// 66B. Petya and Countryside
using namespace std;
int main() {
    int n, res = 0; cin >> n;
    vector <int> arr(n), L(n, 0), R(n, 0);
    for(int i = 0; i < n; ++i) cin >> arr[i]; /*
    for(int i = 0; i < n; ++i) {
        int cnt = 1; // the section itself
        for(int j = i + 1; j < n && arr[j] <= arr[j - 1]; j++) ++cnt;
        for(int j = i - 1; j >= 0 && arr[j] <= arr[j + 1]; j--) ++cnt;
        res = max(res, cnt);
    } */  for(int i = 1; i < n; ++i) {
        if(arr[i] >= arr[i - 1]) L[i] = L[i - 1] + 1;
    } for(int i = n - 2; i >= 0; --i) {
        if(arr[i] >= arr[i + 1]) R[i] = R[i + 1] + 1;
    } for(int i = 0; i < n; ++i) res = max(res, L[i] + R[i] + 1);
    /*for(int i = 0; i < n; ++i) {
        int l = i, r = i;
        while(l > 0 && arr[l - 1] <= arr[l]) --l;
        while(r + 1 < n && arr[r + 1] <= arr[r]) ++r;
        res = max(res, r - l + 1);
    } */ cout << res;
}
http://codeforces.com/contest/69/problem/A
// 69A.Young Physicist
using namespace std;
int main() {
    int n, x = 0, y = 0, z = 0; cin >> n;
    for(int i = 0; i < n; ++i) {
        int a, b, c; cin >> a >> b >> c;
        x += a; y += b; z += c;
    } cout << ((x == 0 && y == 0 && z == 0) ? "YES" : "NO");
}
https://codeforces.com/problemset/problem/71/A
// 71A. Way Too Long Words
using namespace std;
int main() {
    int t; cin >> t;
    while(t--) {
        string str; cin >> str;
        if(str.size() > 10) cout << str.front() << (str.size() - 2) << str.back() << endl;
        else cout << str << endl;
    }
}
https://codeforces.com/problemset/problem/74/A
// 74A. Room Leader
using namespace std;
int main() {
    int n; if(!(cin >> n)) return 0;
    int maxi = INT_MIN; string leader;
    for(int i = 0; i < n; ++i) {
        int plus, neg, a, b, c, d, e;
        string handle; cin >> handle >> plus >> neg >> a >> b >> c >> d >> e;
        int score = plus * 100 - neg * 50 + a + b + c + d + e;
        if(score > maxi) { maxi = score; leader = handle;}
    } cout << leader;
}
https://codeforces.com/contest/75/problem/A
// 75A. Life Without Zeros
using namespace std;
using ll = long long;
ll pullnull(ll val) {
    string res, str = to_string(val); /*
    for(int i = 0; i < str.length(); ++i) {
        if(str[i] != '0') res += str[i];
    } */ for(char ch : str) {
        if(ch != '0') res.push_back(ch);
    } return stoll(res); /*
    str.erase(remove(str.begin(), str.end(), '0'), str.end());
    return str.empty()? 0 : stoll(str); */
}
ll pullnull(ll val) {
    ll res = 0, tmp = 1;
    while(val > 0) {
        ll dig = val % 10; val /= 10;
        if(dig != 0) { res += dig * tmp; tmp *= 10;}
    } return res;
}
int main() {
    ll a, b; if(!(cin >> a >> b)) return 0;
    cout << ((pullnull(a) + pullnull(b) == pullnull(a + b)) ? "YES" : "NO");
}
https://codeforces.com/problemset/problem/78/A
// 78A. Haiku
using namespace std;
int main() {
    vector <int> vec {5, 7, 5}; string vowel = "aeiou";
    for(int i = 0; i < 3; ++i) {
        int cnt = 0; string str; getline(cin, str);
        for(char ch : str) {
            if(vowel.find(ch) != string::npos) ++cnt;
        } if(cnt != vec[i]) { cout << "NO"; return 0;}
    } cout << "YES";
}
https://codeforces.com/problemset/problem/78/B
// 78B. Easter Eggs
using namespace std;
int main() {
    int n; if(!(cin >> n)) return 0;
    string base = "ROYGBIV", cycle = "GBIV";
    string res; res.reserve(n);
    /* const string tail[] = {"", "G", "GB", "YGB", "YGBI", "OYGBI", "OYGBIV"};
    for(int i = 0; i < n / 7; ++i) res += "ROYGBIV"; 
    res += tail[n % 7]; */
    for(int i = 0; i < n; ++i) {
        res += (i < 7) ? base[i] : cycle[(i - 7) % 4];
    } cout << res;
}
https://codeforces.com/problemset/problem/79/A
// 79A. Bus Game
using namespace std;
int main() {
    int x, y, turn = 0; cin >> x >> y;
    while (true) {
        bool moved = false;
        if(turn % 2 == 0) {
            if (x >= 2 && y >= 2) { x -= 2; y -= 2; moved = true; }
            else if (x >= 1 && y >= 12) { x -= 1; y -= 12; moved = true; }
            else if (y >= 22) { y -= 22; moved = true; }
            if(!moved) { cout << "Hanako" << endl; break;}
        } else {
            if (y >= 22) { y -= 22; moved = true; }
            else if(x >= 1 && y >= 12) { x -= 1; y -= 12; moved = true;}
            else if(x >= 2 && y >= 2) { x -= 2; y -= 2; moved = true; }
            if(!moved) { cout << "Ciel" << endl; break; }
        } turn++;
    }
}
https://codeforces.com/problemset/problem/80/A
// 80A. Panoramix's Prediction
using namespace std;
bool isprime(int x) {
    if(x < 2) return false;
    // for(int i = 2; i <= x / 2; ++i) { if(x % i == 0) return false; }
    for(int i = 2; i * i <= x; ++i) {
        if(x % i == 0) return false; 
    } return true;
}
int main() {
    int n, m; if(!(cin >> n >> m)) return 0;
    int nextprime = -1;
    for(int i = n + 1; i <= m; ++i) {
        if(isprime(i)) { nextprime = i; break;}
    } cout << (nextprime == m ? "YES\n" : "NO\n");
    return 0;
}
https://codeforces.com/problemset/problem/80/B
// 80B. Depression
using namespace std;
int main() {
    string str; cin >> str;
    int HH = stoi(str.substr(0, 2)); HH %= 12;
    int MM = stoi(str.substr(3, 2));
    // double hour = 30.0 * (HH % 12) + 0.5 * MM;
    double hour = 30.0 * HH + 0.5 * MM, mint = 6.0 * MM;
    cout << fixed << setprecision(1) << hour << " ";
    cout << fixed << setprecision(0) << mint<< endl;
}
https://codeforces.com/problemset/problem/81/A
// 81A. Plug-in
using namespace std;
int main() {
    string str, res; cin >> str; res.reserve(str.size()); /*
    stack <char> st;
    for(int i = str.size() - 1; i >= 0; --i) {
        if(!st.empty() && st.top() == str[i]) st.pop(); else st.push(str[i]);
    } while(!st.empty()) { res.push_back(st.top()); st.pop();
    } */ for(char ch : str) {
        if(!res.empty() && res.back() == ch) res.pop_back();
        else res.push_back(ch);
    } cout << res;
}
https://codeforces.com/problemset/problem/84/A
// 84A. Toy Army
using namespace std;
int main() {
    int n; cin >> n;
    // cout << n + n / 2;
    // cout << (2 * n) - (n / 2);
    cout << 3 * n / 2;
}
https://codeforces.com/problemset/problem/82/A
// 82A. Double Cola
using namespace std;
using ll = long long;
int main() {
	ll n, k = 1; if(!(cin >> n)) return 0;
    vector <string> names = {"Sheldon", "Leonard", "Penny", "Rajesh", "Howard"};
    while (n > 5 * k) { n -= 5 * k; k *= 2; }
    cout << names[(n - 1) / k];
}
https://codeforces.com/problemset/problem/84/A
// 84A. Toy Army
using namespace std;
int main(){
    int n; cin >> n;
    cout << n + n / 2 << endl;
	// cout << n * 3 / 2;
    return 0;
}
https://codeforces.com/problemset/problem/92/A
// 92A. Chips
using namespace std;
int main() {
    int n, m; if(!(cin >> n >> m)) return 0;
    int need = n * (n + 1) / 2; m = m % need;
    for(int i = 1; i <= n; ++i) {
        if (m < i) break; m -= i;
    } cout << m;
}
https://codeforces.com/problemset/problem/92/B
// 92B. Binary Number
using namespace std;
int main() {
    string str; if(!(cin >> str)) return 0;
    int len = str.size();
    if(len == 1) { cout << 0; return 0; }
    long long cnt = 0, carry = 0;
    for(int i = len - 1; i >= 1; --i) {
        int bit = (str[i] - '0') + carry;
        // if(bit == 0) { cnt += 1; carry = 0;}
        if(bit == 1) { cnt += 2; carry = 1;}
        else { cnt += 1; carry = bit / 2;}
        // else { cnt += 1; carry = 1;}
    } //if(carry == 1) cnt += 1; cout << cnt; 
    cout << cnt + carry;
}
https://codeforces.com/problemset/problem/94/A
// 94A. Restoring Password
using namespace std;
int main() {
    string str, dig[10]; if(!(cin >> str)) return 0;
    for(int i = 0; i < 10; ++i) cin >> dig[i];
    for(int i = 0; i < 8; ++i) {
        string tmp = str.substr(i * 10, 10);
        for(int j = 0; j < 10; ++j) {
            if(tmp == dig[j]) { cout << j; break;}
        }
    } /* unordered_map <string, char> mp;
    for(int i = 0; i < 10; ++i) {
        string code; cin >> code; 
        mp[code] = char('0' + i);
    } string res; res.reserve(8);
    for(int i = 0; i < 8; ++i) {
        string part = str.substr(i * 10, 10);
        res += mp[part];
    } cout << res; */
}
https://codeforces.com/problemset/problem/94/B
// 94B. Friends
using namespace std;
int main() {
    int m; cin >> m; int deg[6] = {0}; bool gh[6][6] = {};
    for(int i = 0; i < m; ++i) {
        int a, b; cin >> a >> b;
        deg[a]++; deg[b]++;
        // gh[a][b] = gh[b][a] = true;
    } bool penta = true;
    for(int i = 1; i <= 5; ++i) {
        if (deg[i] != 2) penta = false;
    } cout << (penta ? "FAIL" : "WIN"); /*
    for(int i = 1; i <= 5; ++i) {
        for (int j = i + 1; j <= 5; ++j) {
            for (int k = j + 1; k <= 5; ++k) {
                if (gh[i][j] == gh[j][k] && gh[j][k] == gh[i][k]) {
                    cout << "WIN"; return 0;
                }
            }
        }
    } cout << "Fail"; */
}
https://codeforces.com/problemset/problem/96/A
// 96A. Football
using namespace std;
int main() {
    string str; int cnt = 1; cin >> str;
    bool flag = false;
    for(int i = 0; i + 7 <= str.length(); ++i) {
        int ones = count(s.begin() + i, s.begin() + i + 7, '1');
        if(ones == 0 || ones == 7) flag = true;
    } cout << (flag ? "YES" : "NO"); /*
    for(size_t i = 1; i < str.size(); ++i) {
        if (str[i] == str[i - 1]) {
            ++cnt; if (cnt >= 7) { cout << "YES"; return 0; }
        } else cnt = 1;
    } cout << "NO"; */ /*
    if (str.find("1111111") != string::npos || str.find("0000000") != string::npos) cout << "YES";
    else cout << "NO"; */
}
https://codeforces.com/contest/99/problem/A
// 99A. Help Far Away Kingdom
using namespace std;
int main() {
    string str; cin >> str;
    size_t dot = str.find('.'); /*
    if(str[dot - 1] == '9'){ cout << "GOTO Vasilisa."; return 0; }
    if(str[dot + 1] >= '5') str[dot - 1]++;
    cout << str.substr(0, dot); */
    string a = str.substr(0, dot);
    string b = str.substr(dot + 1);
    if(a.back() == '9') { cout << "GOTO Vasilisa." << endl; return 0; }
    if(b[0] >= '5') a.back() += 1; cout << a;
}
https://codeforces.com/problemset/problem/102/B
// 102B. Sum of Digits
using namespace std;
int digitsum(int val) {
    int res = 0;
    while (val > 0) { res += val % 10; val /= 10; } return res;
}
int main() {
    string str; cin >> str; int cnt = 0; /*
    while(str.size() > 1) { 
        int res = 0; for (char ch : str) res += ch - '0';
        str = to_string(res); ++cnt;
    } */if(str.size() > 1) {
        int res = 0; cnt = 1;
        for (char ch : str) res += ch - '0';
        while (res >= 10) { res = digitsum(res); ++cnt; }
    } cout << cnt;
}
https://codeforces.com/problemset/problem/104/A
// 104A. Blackjack
using namespace std;
int main() {
    int n; cin >> n;
    int need = n - 10;
    if (need <= 0 || need > 11) cout << 0;
    else if (need == 10) cout << 15;
    else cout << 4;
}
https://codeforces.com/problemset/problem/106/A
// 106A. Card Game
using namespace std;
int main() {
    char trump; string str, ing, tmp = "6789TJQKA" ; cin >> trump >> str >> ing;
    char r1 = str[0], s1 = str[1];
    char r2 = ing[0], s2 = ing[1];
    bool samesuitwin = (s1 == s2) && (tmp.find(r1) > tmp.find(r2));
    bool trumpwin = (s1 == trump) && (s2 != trump);
    cout << ((samesuitwin || trumpwin) ? "YES" : "NO"); /*
    if(str[1] == ing[1]) cout << ((tmp.find(str[0]) > tmp.find(ing[0])) ? "YES" : "NO");
    else cout << ((str[1] == trump) ? "YES" : "NO"); */
}
https://codeforces.com/problemset/problem/110/A
// 110A. Nearly Lucky Number
using namespace std;
int main() { 
    int cnt = 0; string str; if(!(cin >> str)) return 0;
    // for (char ch : str) { if(ch == '4' || ch == '7') ++cnt;}
    int x = count(str.begin(), str.end(), '4');
    int y = count(str.begin(), str.end(), '7');
    cout << (((x + y) == 4 || (x + y) == 7) ? "YES" : "NO"); /* int n; cin >> n;
    while(n != 0) {
        int tmp = n % 10; n /= 10;
        if(tmp == 4 || tmp == 7) ++cnt;
    } cout << ((cnt == 4 || cnt == 7) ? "YES" : "NO"); */
}
http://codeforces.com/problemset/problem/112/A
// 112A. Petya and Strings
using namespace std;
string tpr(string str) {
    for(int i = 0; i < str.length(); ++i) str[i] = toupper(str[i]);
    return str;
}
int main() {
    string str, ing; cin >> str >> ing;/*
    str = tpr(str); ing = tpr(ing); */ /*
    for(char ch : str) ch = tolower(str);
    for (char ch : ing) ch = tolower(ing); *//*
    for(int i = 0; i < strlen(str); ++i) {
        if(str[i] >= 'A' && str[i] <= 'Z') str[i] += 32;
        else if(ing[i] >= 'A' && ing[i] <= 'Z') ing[i] += 32;
    } */ transform(str.begin(), str.end(), str.begin(), ::tolower);
    transform(ing.begin(), ing.end(), ing.begin(), ::tolower); /*
    for(int i = 0; i < strlen(str); ++i) {
        if(str[i] < ing[i]) { cout << -1; return 0; }
        else if (str[i] > ing[i]) { cout << 1; return 0; }
    } cout << 0; */
    if(str.compare(ing) > 0) cout << 1; // if(str > ing) cout << 1;
    else if(str.compare(ing) < 0) cout << -1; // else if (str < ing) cout << -1;
    else cout << 0;
}
https://codeforces.com/problemset/problem/116/A?locale=ru
// 116A. Tram
using namespace std;
int main() {
    int n; if(!(cin >> n)) return 0;
    int curr = 0, cap = 0;
    for(int i = 0; i < n; ++i) {
        int a, b; cin >> a >> b;
        curr = curr - a + b; cap = max(cap, curr);
    } cout << cap;
}
https://codeforces.com/problemset/problem/116/B
// 116B. Little Pigs and Wolves
using namespace std;
int main() {
    int n, m, eaten = 0; if(!(cin >> n >> m)) return 0;
    vector <string> grid(n);
    for(int i = 0; i < n; ++i) cin >> grid[i];
    int res = 0;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if (grid[i][j] == 'W') {
                bool hasPig = false;
                if (i > 0 && grid[i - 1][j] == 'P') hasPig = true;
            	if (i + 1 < n && grid[i + 1][j] == 'P') hasPig = true;
            	if (j > 0 && grid[i][j - 1] == 'P') hasPig = true;
            	if (j + 1 < m && grid[i][j + 1] == 'P') hasPig = true;
                if (hasPig) ++res;
            }
        }
    } cout << res; /*
    int dr[4] = {-1, 1, 0, 0}, dc[4] = {0, 0, 1, -1};
    for(int r = 0; r < n; ++r) {
        for(int c = 0; c < m; ++c) {
            if (grid[r][c] == 'P') {
                for(int d = 0; d < 4; ++d) {
                    int nr = r + dr[d], nc = c + dc[d];
                    if(nr >= 0 && nr < n && nc >= 0 && nc < m && grid[nr][nc] == 'W') { grid[nr][nc] = '.'; ++eaten; break; }
                }
            }
        }
    } cout << eaten; */
}
https://codeforces.com/problemset/problem/118/A
// 118A. String Task
using namespace std;
int main() {
    string str; cin >> str;
    // transform(str.begin(), str.end(), str.begin(), ::tolower);
    string vowels = "aeiouy", res = ""; /*
    for (int i = 0; i < str.size(); ++i) {
        /* if (str[i] >= 'A' && str[i] <= 'Z') str[i] += 32;
        if(str[i] != 'a' && str[i] != 'e' && str[i] != 'i' && str[i] != 'o' && str[i] != 'u' && str[i] != 'y') cout << '.' << str[i];
    } */ for(char ch : str) {
        char lower = tolower(ch);
        if (vowels.find(lower) == string::npos) { res += '.'; res += lower; }
        // if (ch != 'a' && ch != 'o' && ch != 'y' && ch != 'e' && ch != 'u' && ch != 'i') { res += '.'; res += ch; }
    } cout << res;
}
https://codeforces.com/problemset/problem/119/A
// 119A. Epic Game
using namespace std;
// int gcd(int a, int b) { return a ? gcd(b % a, a) : b; }
int gcd(int x, int y) {
    while(y != 0) { int z = x % y; x = y; y = z; } return x;
}
int main() {
    int a, b, n; if(!(cin >> a >> b >> n)) return 0;
    while(true) {
        int simon = gcd(a, n);
        if (n < simon) { cout << 1; break; } n -= simon;
        int antisimon = gcd(b, n);
        if(n < antisimon) { cout << 0; break; } n -= antisimon;
    } /* while(true) {
        n -= gcd(a, n); if(n == 0) { cout << 0; break; }
        n -= gcd(b, n); if(n == 0) { cout << 1; break;}
    } */ /* int turn 0; while (n > 0) {
        n -= gcd(turn ? b : a, n); turn ^= 1;
    } cout << (turn ? 0 : 1); */ /*
    bool simon = true; 
    while (n > 0) {
        if (simon) n -= gcd(a, n);
        else n -= gcd(b, n);
    } simon = !simon; 
    cout << (simon ? 1 : 0) << endl; */
}
https://codeforces.com/problemset/problem/121/A
// 121A. Lucky Sum
using namespace std;
using ll = long long;
vector <ll> lucky;
int main() {
    ll l, r, res = 0; if(!(cin >> l >> r)) return 0;
    queue <ll> q; q.push(4); q.push(7);
    while (!q.empty()) {
        ll x = q.front(); q.pop();
        if (x > 1000000000000LL) continue;
        lucky.push_back(x);
        q.push(x * 10 + 4); q.push(x * 10 + 7);
    } sort(lucky.begin(), lucky.end());
    for(auto x : lucky) {
        if (l > r) break;
        if (x < l) continue;
        ll end = min(r, x); 
        res += x * (end - l + 1); l = end + 1;
    } /*
    vector <ll> vec = {4, 7};
    for(size_t i = 0; i < vec.size(); ++i) {
        if(vec[i] <= 1000000000LL) {
            vec.push_back(vec[i] * 10 + 4);
            vec.push_back(vec[i] * 10 + 7);
        }
    } sort(vec.begin(), vec.end()); ll cur = l;
    while (cur <= r) {
        ll k = *lower_bound(vec.begin(), vec.end(), cur); ll end = min(r, k);
        res += k * (end - cur + 1); cur = end + 1;
    } */ cout << res;
}
https://codeforces.com/problemset/problem/122/A
// 122A. Lucky Division
using namespace std;
using ll = long long;
bool isLucky(ll n) {
    while (n > 0) {
        int dig = n % 10;
        if (dig != 4 && dig != 7) return false;
        n /= 10;
    } return true;
}
int main() {
    int n; cin >> n; /*
    int lucky[] = {4, 7, 44, 47, 74, 77, 444, 447, 474, 477, 744, 747, 774, 777};
    for(int x : lucky) {
        if (n % x == 0) { cout << "YES"; return 0;}
    } cout << "NO"; */ bool tmp = false;
    for (ll i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            if(isLucky(i) || isLucky(n / i)) tmp = true;
        }
    } cout << (tmp ? "YES" : "NO");
}
https://codeforces.com/problemset/problem/122/B
// 122B. Lucky Substring
using namespace std;
int main() {
    string str; cin >> str;
    int c4 = count(str.begin(), str.end(), '4');
    int c7 = count(str.begin(), str.end(), '7');
    if (c4 == 0 && c7 == 0) cout << -1 << endl;
    else if (c4 >= c7) cout << 4 << endl;
    else cout << 7 << endl;
}
https://codeforces.com/problemset/problem/124/A
// 124A. The number of positions
using namespace std;
int main() {
    int n, a, b; cin >> n >> a >> b;
    cout << min(n - a, b + 1);
}
https://codeforces.com/problemset/problem/127/B
// 127B. Canvas Frames
using namespace std;
int main() {
    int n, pair = 0; cin >> n;
    map <int, int> mp;
    while (n--) {
        int x; cin >> x; mp[x]++;
    } for(auto &p : mp) pair += p.second / 2;
    /* int freq[101] = {0};
    for(int i = 0; i < n; ++i) {
        int val; cin >> val; freq[val]++;
    } for(int i = 1; i <= 100; ++i) pair += freq[i] / 2; */
    cout << pair / 2;
}
https://codeforces.com/problemset/problem/131/A
// 131A. cAPS lOCK
using namespace std;
int main() {
    string str; cin >> str; bool flip = true; /*
    if (all_of(str.begin() + 1, str.end(), ::isupper)) {
        for (char &ch : str) ch = isupper(ch) ? tolower(ch) : toupper(ch);
    } */ for(size_t i = 1; i < str.size(); ++i){
        if(islower(str[i])) { flip = false; break; }
    } if(flip) {
        for(char &ch : str) {
            if(islower(ch)) ch = toupper(ch);
            else ch = tolower(ch);
        }
    } /* int i = 1;
    while (i < str.size() && isupper(str[i])) ++i;
    if (i == str.size()) {
        for (char &ch : str) ch = isupper(ch) ? tolower(ch) : toupper(ch);
    } */ cout << str;
}
https://codeforces.com/problemset/problem/133/A
// 133A. HQ9+
using namespace std;
int main() {
    string str; cin >> str; /*
    if (str.find_first_of("HQ9") != string::npos)    cout << "YES" << endl;
    else    cout << "NO" << endl; */ /*
    if (str.find('H') != string::npos || str.find('Q') != string::npos || str.find('9') != string::npos) cout << "YES";
    else cout << "NO"; */
    for(char ch : str) {
        if(ch == 'H' || ch == 'Q' || ch == '9'){ cout << "YES"; return 0;}
    } cout << "NO";
}
https://codeforces.com/problemset/problem/133/B
// 133B. Unary
using namespace std;
int main() {
    string str; cin >> str;
    const string cmd = "><+-.,[]";
    const int x = 1000003; long long res = 0;
    // for (char ch : str) res = (res * 16 + 8 + cmd.find(ch)) % x;
    for (char ch : str) {
        int val = 0;
        switch(ch) {
            case '>': val = 8; break;
            case '<': val = 9; break;
            case '+': val = 10; break;
            case '-': val = 11; break;
            case '.': val = 12; break;
            case ',': val = 13; break;
            case '[': val = 14; break;
            case ']': val = 15; break;
        } res = (res * 16 + val) % x;
    } cout << res;
}
https://codeforces.com/problemset/problem/136/A
// 136A. Presents
using namespace std;
int main() {
    int n; if(!(cin >> n)) return 0;
    vector <int> arr(n + 1), inv(n + 1);
    for(int i = 1; i <= n; ++i) { int x; cin >> x; arr[x] = i; }
    for(int i = 1; i <= n; ++i) cout << arr[i] << (i == n ? '\n' : ' ');
    /* for(int i = 0; i < n; ++i) { cin >> arr[i]; inv[arr[i] - 1] = i + 1; }
    for(int i = 0; i < n; ++i) { cout << inv[i] << " ";  */ 
}
https://codeforces.com/problemset/problem/137/B
// 137B. Permutation
using namespace std;
int main() {
    int n, cnt = 0; cin >> n;
    vector <bool> vis (n + 1, false);
    // set <int> st;
    for(int i = 0; i < n; ++i) {
        int x; cin >> x;
        if(x >= 1 && x <= n) vis[x] = true;
        // st.insert(x);
    } for(int i = 1; i <= n; ++i) {
        if(!vis[i]) ++cnt;
    } cout << cnt; // cout << n - st.size();
}
https://codeforces.com/problemset/problem/141/A
// 141A. Amusing Joke
using namespace std;
int main() {
    string str, ing, pile; cin >> str >> ing >> pile;
    string res = str + ing;
    int cnt[26] = {0};
    for(char ch : res) cnt[ch - 'A']++;
    for(char ch : pile) cnt[ch - 'A']--;
    for(int x : cnt) {
        if(x != 0) { cout << "NO"; return 0;}
    } cout << "YES"; /*
    sort(res.begin(), res.end());
    sort(pile.begin(), pile.end());
    int arr[26] = {0}, tmp[26] = {0};
    for(int i = 0; i < res.size(); ++i) arr[res[i] - 'A']++;
    for(int i = 0; i < pile.size(); ++i) tmp[pile[i] - 'A']++;
    for(int i = 0; i < 26; ++i) {
        if(arr[i] != tmp[i]) { cout << "NO"; return 0; }
    } cout << "YES"; */
    cout << (res == pile ? "YES" : "NO");
}
https://codeforces.com/problemset/problem/144/A
// 144A. Arrival of the General
using namespace std;
int main() {
    int n; cin >> n; vector <int> arr(n);
    int mx = INT_MIN, mn = INT_MAX, maxidx = 0, minidx = 0;
    for(int i = 0; i < n; ++i) {
        cin >> arr[i];
        if(arr[i] > mx) { mx = arr[i]; maxidx = i;}
        if(arr[i] <= mn) { mn = arr[i]; minidx = i;}
    } int res = maxidx + (n - 1 - minidx);
    if(maxidx > minidx) --res;
    cout << res;
}
https://codeforces.com/problemset/problem/145/A
// 145A. Lucky Conversion
using namespace std;
int main() {
    string a, b; if(!(cin >> a >> b)) return 0;
    int cnt47 = 0, cnt74 = 0;
    for(size_t i = 0; i < a.size(); ++i) {
        if(a[i] == '4' && b[i] == '7') cnt47++;
        else if(a[i] == '7' && b[i] == '4') cnt74++; /*
        if(a[i] != b[i]) {
            if(a[i] == '4') cnt47++; else if(a[i] == '7') cnt74++;
        } */
    } cout << max(cnt47, cnt74);
}
https://codeforces.com/problemset/problem/146/A
// 146A. Lucky Ticket
using namespace std;
int main() {
    int n; string str; cin >> n >> str;
    int balance = 0;
    for(int i = 0; i < n; ++i) {
        if(str[i] != '4' && str[i] != '7') {cout << "NO"; return 0; }
        int digit = str[i] - '0';
    	balance += (i < n / 2) ? digit : -digit;
    } cout << (balance == 0 ? "YES" : "NO");
    /* int half = n / 2, left = 0, right = 0;
    for(int i = 0; i < n; ++i) {
        left[i] = str[i] - '0';
        right[i] = str[half + i] - '0';
    } cout << (left == right ? "YES" : "NO"); */
}
https://codeforces.com/problemset/problem/146/B
// 146B. Lucky Mask
using namespace std;
int getmask(int x) {
    int mask = 0, mult = 1;
    while(x > 0) {
        int dig = x % 10;
        if(dig == 4 || dig == 7) { mask += dig * mult; mult *= 10;}
        x /= 10;
    } return mask;
}
int main() {
    int a, b; if(cin >> a >> b) {
        int c = a + 1;
        while(getmask(c) != b) c++;
        cout << c;
    }
}
https://codeforces.com/problemset/problem/148/A
// 148A. Insomnia cure
using namespace std;
int main() {
    int damaged = 0, k, l, m, n, d; cin >> k >> l >> m >> n >> d;
    for(int i = 1; i <= d; ++i) {
        if(i % k == 0 || i % l == 0 || i % m == 0 || i % n == 0) ++damaged;
    } cout << damaged;
}
http://codeforces.com/problemset/problem/151/A
// 151A. Soft Drinking
using namespace std;
int main() {
    int n, k, l, c, d, p, nl, np;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;
    int total_drink = (k * l) / nl; 
    int total_slices = c * d;      
    int total_salt = p / np;        
    int toasts = min({total_drink, total_slices, total_salt});
    cout << toasts / n << endl;
}
https://codeforces.com/problemset/problem/155/A
// 155A. I_love_%username%
using namespace std;
int main() {
    int n, first; cin >> n >> first;
    int best = first, worst = first, amazing = 0;
    for(int i = 1; i < n; ++i) {
        int score; cin >> score;
        if(score > best){ best = score; ++amazing; }
        else if(score < worst){ worst = score; ++amazing; }
    } cout << amazing;
}
https://codeforces.com/problemset/problem/155/B
// 155B. Combination
using namespace std;
using ll = long long;
int main() {
    int n; if(!(cin >> n)) return 0;
    ll play = 1, score = 0; vector <ll> vec;
    while(n--) {
        int a, b; cin >> a >> b;
        if(b > 0) { score += a; play += b - 1;}
        else vec.push_back(a);
    } sort(vec.rbegin(), vec.rend());
    for(int i = 0; i < vec.size() && i < play; ++i) score += vec[i]; /*
    vector <pair <int, int>> cards(n);
    for(int i = 0; i < n; ++i) {
        int a, b; cin >> a >> b;
        cards[i] = {b, a};
    } sort(cards.begin(), cards.end(), greater<pair <int, int>>());
    for(int i = 0; i < n && play > 0; ++i) {
        --play; score += cards[i].second;
        play += cards[i].first;
    } */ cout << score;
}
https://codeforces.com/problemset/problem/158/A
// 158A. Next Round
using namespace std;
int main() {
    int n, k, cnt = 0; cin >> n >> k;
    vector <int> arr(n);
    for(int i = 0; i < n; ++i) cin >> arr[i];
    for(int i = 0; i < n; i++) {
        if(arr[i] >= arr[k - 1] && arr[i] > 0) cnt++;
    } cout << cnt;
}
https://codeforces.com/contest/158/problem/B
// 158B. Taxi
using namespace std;
int main() {
    int n; cin >> n;
    int c[5] = {0};
    for(int i = 0; i < n; ++i) { int sd; cin >> sd; c[sd]++; }
    int taxis = c[4] + c[3] + c[2] / 2;
    int rem = max(0, c[1] - c[3]);
    if(c[2] % 2 == 1) { taxis += 1; rem = max(0, rem - 2); }
    taxis += (rem + 3) / 4; /*
    int taxis = c[4] + c[3] + (c[2] + 1) / 2;
    int rem = c[1] - c[3] - 2 * (c[2] % 2);
    if (rem > 0) taxis += (rem + 3) / 4; */
    cout << taxis;
}
https://codeforces.com/problemset/problem/160/A
// 160A. Twins
using namespace std;
int main() {
    int n, sum = 0; cin >> n; vector <int> arr(n);
    for(int i = 0; i < n; ++i) { cin >> arr[i]; sum += arr[i]; }
    // int sum = accumulate(arr.begin(), arr.end(), 0);
    sort(arr.begin(), arr.end(), greater <int>());
    /* sort(arr.rbegin(), arr.rend()); int res = 0;
    for(int i = 0; i < n; ++i) {
        res += arr[i];
        if(2 * res > sum) { cout << i + 1; return 0;}
    } */ int mine = 0, cnt = 0;
    for(int val : arr) {
        mine += val; cnt++;
        if(mine > sum - mine) break;
    } cout << cnt;
}
https://codeforces.com/problemset/problem/165/B
// 165B. Burning Midnight Oil
using namespace std;
using ll = long long;
ll fc(ll v, ll k) {
    ll sum = 0; for(; v > 0; v /= k) sum += v;
    return sum;
}
int main() {
    ll n, k; cin >> n >> k; ll lo = 1, hi = n;
    while(lo < hi) {
        ll mid = (lo + hi) / 2; /*
        if(fc(mid, k) >= n) hi = mid;
        else lo = mid + 1; */
        ll total = 0, cur = mid;
        while(cur > 0) { total += cur; cur /= k; }
        if(total >= n) hi = mid;
        else lo = mid + 1;
    } cout << lo;
}
https://codeforces.com/problemset/problem/166/A
// 166A. Rank List
using namespace std;
int main() {
    int n, k; cin >> n >> k;
    vector <pair <int, int>> teams(n);
    for(int i = 0; i < n; i++) {
        int p, t; cin >> p >> t; teams[i] = {p, t};
    } sort(teams.begin(), teams.end(), [](const auto &a, const auto &b){
        if(a.first != b.first) return a.first > b.first;
        else return a.second < b.second;
    }); cout << count(teams.begin(), teams.end(), teams[k - 1]);
}
https://codeforces.com/problemset/problem/171/A
// 171A. Mysterious numbers - 1
using namespace std;
int main() {
    string a, b; cin >> a >> b;
    reverse(b.begin(), b.end());
    cout << stoll(a) + stoll(b) << endl;
}
https://codeforces.com/problemset/problem/171/B
// 171B. Star
using namespace std;
int main() { int n; cin >> n; cout << 6 * n * (n - 1) + 1;}
https://codeforces.com/problemset/problem/171/D
// 171D. Broken checker
using namespace std;
int main() { int n; cin >> n; cout << (n % 5) % 3 + 1;}
https://codeforces.com/problemset/problem/177/A1
// 177A1. Good Matrix Elements
using namespace std;
int main() {
    int n; cin >> n;
    int total = 0, mid = n / 2;
    for(int r = 0; r < n; ++r) {
        for(int c = 0; c < n; ++c) {
            int val; cin >> val;
            if(r == c || r + c == n - 1 || r == mid || c == mid) total += val;
        }
    } cout << total;
}
https://codeforces.com/problemset/problem/181/A
// 181A. Series of Crimes
using namespace std;
int main() {
    int n, m, row = 0, col = 0; cin >> n >> m;
    for(int r = 1; r <= n; ++r) {
        string str; cin >> str;
        for(int c = 1; c <= m; ++c) {
            if(str[c - 1] == '*') { row ^= r; col ^= c; }
        }
    } cout << row << " " << col;
}
https://codeforces.com/problemset/problem/189/A
// 189A. Cut Ribbon
using namespace std;
int main() {
    int n, a, b, c; cin >> n >> a >> b >> c;
    const int neg = -1e9;
    vector <int> dp(n + 1, neg); dp[0] = 0;
    int pieces[3] = {a, b, c};
    for(int i = 1; i <= n; ++i) {
        for(int x : pieces) {
            if(i >= x && dp[i - x] != neg)
                dp[i] = max(dp[i], dp[i - x] + 1);
        }
    } cout << dp[n];
}
https://codeforces.com/problemset/problem/189/B
// 189B. Counting Rhombi
using namespace std;
int main() {
    long long w, h; cin >> w >> h;
    // cout << (w * w / 4) * (h * h / 4) << endl;
    long long a = 0, b = 0;
    for(long long x = 1; x < w; x++) a += min(x, w - x);
    for(long long y = 1; y < h; y++) b += min(y, h - y);
    cout << a * b;
}
https://codeforces.com/problemset/problem/200/B
// 200B. Drinks
using namespace std;
int main() {
    int n; cin >> n; double sum = 0.0;
    for(int i = 0; i < n; ++i) {
        double p; cin >> p; sum += p;
    } cout << fixed << setprecision(12) << (sum / n);
}
https://codeforces.com/problemset/problem/202/A
// 202A. LLPS
using namespace std;
int main() {
    int cnt = 0; string str; cin >> str;
    char mx = *max_element(str.begin(), str.end());
    for(char ch : str) { if(ch == mx) ++cnt;}
    cout << string(cnt, mx); /* 
    int sz = str.size(); string res = "";
    for(int mask = 1; mask < (1 << sz); ++mask) {
        string subseq;
        for(int i = 0; i < sz; ++i) {
            if(mask & (i < 1)) subseq += str[i];
        } string rev = subseq;
        reverse(rev.begin(), rev.end());
        if(subseq == rev) res = max(res, subseq);
    } cout << res; */
}
https://codeforces.com/problemset/problem/208/A
// 208A. Dubstep
using namespace std;
int main() {
    string str, res = ""; cin >> str; 
    bool space = false; /* size_t pos = 0;
    while(pos < str.length()) {
        if(str.substr(pos, 3) == "WUB") {
            pos += 3;
            if (!res.empty() && res.back() != ' ')    res += ' ';
        } else { res += str[pos]; pos++;}
    }
    if (!res.empty() && res.front() == ' ')    res.erase(0, 1);
    if (!res.empty() && res.back() == ' ')    res.pop_back(); */
    for(size_t i = 0; i < str.size(); ++i) {
        if(i + 2 < str.size() && str[i] == 'W' && str[i + 1] == 'U' && str[i + 2] == 'B') {
            if(space) { res.push_back(' '); space = false; } i += 2;
        } else { res.push_back(str[i]); space = true; }
    } if(!res.empty() && res.back() == ' ') res.pop_back();
    cout << res;
}
https://codeforces.com/problemset/problem/214/A
// 214A. System of Equations
using namespace std;
int main() {
    int n, m, cnt = 0; cin >> n >> m;
    for(int a = 0; a * a <= n; ++a) {
        int b = n - a * a;
        if(b >= 0 && a + b * b == m) ++cnt;
    } cout << cnt;
}
https://codeforces.com/problemset/problem/215/B
// 215B. Olympic Medal
using namespace std;
int main() {
    int n; cin >> n; double r1 = 0;
    for(int i = 0; i < n; ++i) {
        double x; cin >> x; r1 = max(r1, x);
    }
    int m; cin >> m; vector <double> p1(m);
    for(int i = 0; i < m; ++i) cin >> p1[i];
    int k; cin >> k; vector <double> p2(k);
    for(int i = 0; i < k; ++i) cin >> p2[i];
    double A, B, best = 0.0; cin >> A >> B;
    for(double y : p1) {
        for(double z : p2) best = max(best, (B * y) / (A * z + B * y));
    } cout << fixed << setprecision(12) << r1 * sqrt(best) << endl; /*
    int n, m, k; cin >> n;
    double v, R1 = 0, P1 = 0, P2 = 1e9;
    while (n--){ cin >> v; R1 = max(R1, v); }
    cin >> m;
    while (m--){ cin >> v; P1 = max(P1, v); }
    cin >> k;
    while (k--){ cin >> v; P2 = min(P2, v); }
    double A, B; cin >> A >> B;
    cout << fixed << setprecision(12)
         << R1 / sqrt(1 + A * P2 / (B * P1)) << "\n"; */
}
https://codeforces.com/contest/218/problem/A
// 218A. Mountain Scenery
using namespace std;
int main() {
    int n, k; cin >> n >> k;
    int sum = 2 * n + 1, ht[205];
    for(int i = 0; i < sum; ++i) cin >> ht[i];
    for(int i = 1; i < sum - 1 && k > 0; i += 2) {
        if(ht[i] > ht[i - 1] + 1 && ht[i] > ht[i + 1] + 1){ --ht[i]; --k; }
    } for(int i = 0; i < sum; i++) cout << ht[i] << " ";
}
https://codeforces.com/problemset/problem/222/B
// 222B. Cosmic Tables
using namespace std;
int main() {
    int n, m, k; cin >> n >> m >> k;
    vector <int> rp(n + 1), cp(m + 1);
    for(int i = 1; i <= n; ++i) rp[i] = i;
    for(int j = 1; j <= m; ++j) cp[j] = j;
    vector <int> gp((n + 1) * (m + 1));
    int w = m + 1;
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= m; ++j) cin >> gp[i * w + j];
    } string res = "";
    while(k--) {
        char op; int x, y; cin >> op >> x >> y;
        if(op == 'r') swap(rp[x], rp[y]);
        else if(op == 'c') swap(cp[x], cp[y]);
        else { res += to_string(gp[rp[x] * w + cp[y]]); res += '\n';}
    } cout << res;
}
https://codeforces.com/problemset/problem/227/B
// 227B. Effective Approach
using namespace std;
int main() {
    int n; cin >> n;
    vector <int> pos(n + 1);
    for(int i = 1; i <= n; ++i) {
        int x; cin >> x; pos[x] = i;
    } int m; cin >> m;
    long long v = 0, p = 0;
    for(int i = 0; i < m; ++i) {
        int b; cin >> b; 
        v += pos[b]; p += n - pos[b] + 1;
    } cout << v << " " << p;
}
https://codeforces.com/contest/228/problem/A
// 228A. Is your horseshoe on the other hoof?
using namespace std;
int main() {
    set <int> colors;
    for(int i = 0; i < 4; ++i) {
        int x; cin >> x; colors.insert(x);
    } cout << 4 - colors.size(); /*
    vector <int> colors(4); int dup = 0;
    for(int x : &colors) cin >> x;
    sort(colors.begin(), colors.end());
    for(int i = 0; i < 3; ++i) {
        if(colors[i] == colors[i + 1]) ++dup;
    } cout << dup; */
}
https://codeforces.com/contest/230/problem/A
// 230A. Dragons
using namespace std;
using ll = long long;
int main() {
    ll s, n; cin >> s >> n;
    vector <pair <ll, ll>> dragon(n);
    for(ll i = 0; i < n; i++) cin >> dragon[i].first >> dragon[i].second;
    sort(dragon.begin(), dragon.end()); /*
    for(auto &p : dragon) {
        if(s <= p.first){ cout << "NO"; return 0; }
        else s += p.second;
    } */ for(const auto &[x, y] : dragon) {
        if(s > x) s += y;
        else { cout << "NO"; return 0; }
    } cout << "YES";
}
https://codeforces.com/problemset/problem/230/B
// 230B. T-primes
using namespace std;
using ll = long long;
int main() {
    const int x = 1000001;
    vector <bool> prime(x + 1, true);
    prime[0] = prime[1] = false;
    for(ll i = 2; i * i <= x; i++) {
        if(prime[i]) { for(ll j = i * i; j <= x; j += i) prime[j] = false; }
    } int t; cin >> t;
    while(t--) {
        ll x; cin >> x; ll r = sqrtl(x);
        while(r * r > x) r--;
        while((r + 1) * (r + 1) <= x) r++;
        cout << ((r * r == x && prime[r]) ? "YES" : "NO") << endl;
    }
}
https://codeforces.com/problemset/problem/231/A
// 231A. Team
using namespace std;
int main() {
    int n, res = 0; cin >> n;
    while(n--) {
        int a, b, c; cin >> a >> b >> c;
        if(a + b + c >= 2) res++;
    } cout << res;
}
https://codeforces.com/contest/233/problem/A
// 233A. Perfect Permutation
using namespace std;
int main() {
    int n; cin >> n;
    if(n % 2 == 1) { cout << -1; return 0; }
    for(int i = 1; i <= n; i += 2) {
        if(i > 1) cout << ' ';
        cout << i + 1 << " " << i;
    }
}
https://codeforces.com/contest/236/problem/A
// 236A. Boy or Girl
using namespace std;
int main() {
    string str, unq = ""; cin >> str; /*
    for(char ch : str) {
        if(unq.find(ch) == string::npos) unq += ch;
    } cout << (unq.length() & 1) ? "IGNORE HIM" : "CHAR WITH HER"; */
    /* set <char> st;
    for(int i = 0; str[i]; i++) st.insert(str[i]); */
    unordered_set <char> st(str.begin(), str.end());
    cout << (st.size() % 2 == 0 ? "CHAT WITH HER!" : "IGNORE HIM!") << endl;
    return 0;
}
https://codeforces.com/problemset/problem/236/B
// 236B. Easy Number Challenge
using namespace std;
int main() {
    int a, b, c; if(!(cin >> a >> b >> c)) return 0;
    const int x = 1 << 30; int M = a * b * c;
    vector <int> d(M + 1, 1);
    for(int i = 2; i <= M; ++i) {
        for(int j = i; j <= M; j += i) ++d[j];
    } long long res = 0;
    for(int i = 1; i <= a; ++i) {
        for(int j = 1; j <= b; ++j) {
            for(int k = 1; k <= c; ++k) res += d[i * j * k];
        }
    } cout << (res % x);
}
https://codeforces.com/problemset/problem/242/A
// 242A. Heads or Tails
using namespace std;
int main() {
    int x, y, a, b, cnt = 0; cin >> x >> y >> a >> b;
    /* for(int i = a; i <= x; i++) {
        for(int j = b; j <= y && j < i; j++) cnt++;
    } cout << cnt << endl;
    for(int i = a; i <= x; i++) {
        for(int j = b; j <= y && j < i; j++) cout << i << " " << j << endl;
    } */ vector <pair <int, int>> res;
    for(int i = a; i <= x; ++i) {
        for(int j = b; j <= y && j < i; ++j) res.push_back({i, j});
    } /* for(int c = a; c <= x; ++c) {
        int max_d = min(y, c - 1);
        for(int d = b; d <= max_d; ++d) res.emplace_back(c, d);
    } */ cout << res.size() << endl;
    for (const auto& [c, d] : res) cout << c << ' ' << d << endl;
}
https://codeforces.com/contest/245/problem/E
// 245E. Mishap in Club
using namespace std;
int main() {
    string str; cin >> str;
    int res = 0, mn = 0, mx = 0;
    for(char ch : str) {
        res += (ch == '+') ? 1 : -1;
        mn = min(mn, res); mx = max(mx, res);
    } cout << max(mx, mx - mn) << endl;
}
	https://codeforces.com/contest/248/problem/A
// 248A. Cupboards
using namespace std;
int main() {
    int n, left = 0, right = 0; cin >> n;
    for(int i = 0; i < n; ++i) {
        int l, r; cin >> l >> r;
        left += l; right += r;
    } cout << min(left, n - left) + min(right, n - right);
}
https://codeforces.com/problemset/problem/252/C
// 252C. Points on Line
using namespace std;
using ll = long long;
int main() {
    ll n, d; cin >> n >> d; vector <ll> x(n);
    for(int i = 0; i < n; ++i) cin >> x[i];
    ll res = 0, j = 0, l = 0; /*
    for(int r = 0; r < n; ++r) {
        while(l < r && x[r] - x[l] > d) ++l;
        long long k = r - l; res += k * (k - 1) / 2;
    } */ for(int i = 0; i < n; ++i) {
        while(j + 1 < n && x[j + 1] - x[i] <= d) ++j;
        ll k = j - i; res += k * (k - 1) / 2;
    } cout << res;
}
https://codeforces.com/problemset/problem/253/A
// 253A. Boys and Girls
using namespace std;
int main() {
    int n, m; cin >> n >> m;
    char a = 'B', b = 'G';
    if(m > n) swap(n, m), swap(a, b);
    string str; while(n || m) {
        if(n) str += a, n--;
        if(m) str += b, m--;
    } /*string str(n + m, a);
    for(int i = 1; i < 2 * m; i += 2) str[i] = b; */
    cout << str;
}
https://codeforces.com/problemset/problem/255/A
// 255A. Greg's Workout
using namespace std;
int main() {
    int n, biceps = 0, chest = 0, back = 0; cin >> n;
    vector <int> vec(n);
    for(int i = 0; i < n; ++i) {
        cin >> vec[i];
        if(i % 3 == 0) chest += vec[i];
        else if(i % 3 == 1) biceps += vec[i];
        else back += vec[i];
    } int mx = max({chest, biceps, back});
    if(mx == chest) cout << "chest";
    else if(mx == biceps) cout << "biceps";
    else cout << "back"; /*
    int arr[3] = {0, 0, 0};
    for(int i = 0; i < n; ++i) {
        int x; cin >> x;
        arr[i % 3] += x;
    } string str[3] = {"chest", " biceps", "back"};
    int best = 0;
    if (arr[1] > arr[best]) best = 1;
    if (arr[2] > arr[best]) best = 2;
    cout << str[best]; */
}
https://codeforces.com/problemset/problem/259/B
// 259B. Little Elephant and Magic Square
using namespace std;
int main() {
    array <array <long long, 3>, 3> arr{}; long long sum = 0;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) { cin >> arr[i][j]; sum += arr[i][j]; }
    } long long s = sum / 2;
    for(int i = 0; i < 3; ++i) {
        long long row = arr[i][0] + arr[i][1] + arr[i][2]; 
        arr[i][i] = s - row;
    } for(int i = 0; i < 3; i++) cout << arr[i][0] << ' ' << arr[i][1] << ' ' << arr[i][2] << endl;
}
https://codeforces.com/problemset/problem/260/A
// 260A. Adding Digits
using namespace std;
int main() {
    long long a, b; int n; cin >> a >> b >> n;
    for(int d = 0; d < 10; ++d) {
        int val = a * 10 + d;
        if(val % b == 0) { cout << val << string(n - 1, '0'); return 0;}
    } cout << -1;
}
https://codeforces.com/problemset/problem/263/A
// 263A. Beautiful Matrix
using namespace std;
int main() {
    for(int i = 1; i <= 5; ++i) {
        for(int j = 1; j <= 5; ++j) {
            int x; cin >> x;
            if(x == 1) { cout << abs(i - 3) + abs(j - 3); return 0; }
        }
    }
}
https://codeforces.com/contest/265/problem/A
// 265A. Colorful Stones (Simplified Edition)
using namespace std;
int main() {
    int pos = 0; string str, tmp; cin >> str >> tmp;
    for(int i = 0; i < tmp.size(); ++i) {
        if(str[pos] == tmp[i]) ++pos;
    } cout << pos + 1;
}
https://codeforces.com/problemset/problem/265/B
// 265B. Roadside Trees (Simplified Edition)
using namespace std;
using ll = long long;
int main() {
    int n; cin >> n; vector <ll> ht(n);
    for(int i = 0; i < n; ++i) cin >> ht[i];
    ll res = 0, cur = 0;
    for(int i = 0; i < n; ++i) {
        res += ht[i] - cur; cur = ht[i]; res += 1;
        if(i + 1 < n) {
            res += 1;
            if(cur > ht[i + 1]) {
                res += cur - ht[i + 1]; cur = ht[i + 1];
            }
        }
    } cout << res;
}
https://codeforces.com/problemset/problem/265/C
// 265C. Escape from Stones
using namespace std;
int main() {
    string str; cin >> str;
    vector <int> left, right;
    for(int i = 0; i < str.size(); ++i) {
        if(str[i] == 'r') right.push_back(i + 1);
        else left.push_back(i + 1);
    }
    for(int i = 0; i < right.size(); i++) cout << right[i] << endl;
    for(int i = left.size() - 1; i >= 0; i--) cout << left[i] << endl;
}
https://codeforces.com/contest/266/problem/A
// 266A. Stones on the Table
using namespace std;
int main() {
    int n, dup = 0; string str; cin >> n >> str;
    for(int i = 1; i < n; i++) {
        if(str[i] == str[i - 1]) ++dup;
    } cout << dup;
}
https://codeforces.com/problemset/problem/266/B
// 266B. Queue at the School
using namespace std;
int main() {
    int n, t; string str; cin >> n >> t >> str;
    while(t--) {
        for(int i = 0; i + 1 < n;) {
            if(str[i] == 'B' && str[i + 1] == 'G') { 
                swap(str[i], str[i + 1]); i += 2;
            } else i++;
        }
    } cout << str;
}
https://codeforces.com/contest/268/problem/A
// 268A. Games
using namespace std;
int main() {
    int n, cnt = 0; cin >> n;
    vector <int> h(n), a(n);
    for(int i = 0; i < n; ++i) cin >> h[i] >> a[i];
    for(int i = 0; i < n; ++i) cnt += count(a.begin(), a.end(), h[i]); /*
    for(int i = 0; i < n; ++i) {
        for(int j = 0; j < n; ++j) {
            if(i != j && h[i] == a[j]) ++cnt;
        }
    } */ cout << cnt;
}
https://codeforces.com/problemset/problem/270/A
// 270A. Fancy Fence
using namespace std;
int main() {
    int t; cin >> t;
    while(t--) {
        int x; cin >> x; 
        // x = (n - 2) * 180 / n; each internal angle 
        // (180 - x) * n = 360; n repr the sides;
        cout << (360 % (180 - x) == 0 ? "YES" : "NO") << endl;
    }
}

// 334A
using namespace std;
void CandyBags(){
    int n; cin >> n;
    for(int i = 1, j = n * n; i <= j; i++, j--)
        cout << i << " " << j << "\n";
}
https://codeforces.com/problemset/problem/339/A
// 339A. Helpful Maths
using namespace std;
int main() {
    string str; cin >> str;
    sort(str.begin(), str.end()); /*
    int mid = (str.size() - 1) / 2;
    for(int i = mid; i < (int)str.size(); i++) {
        if(i > mid) cout << '+';
        cout << str[i];
    } */
    string res = "";
    for(char ch : str) {
        if(ch == '+') continue;
        if(!res.empty()) res += '+';
        res += ch;
    } cout << res;
}
using namespace std;
void HelpfulMath(){
    string str, ans, res; cin >> str;
    if(str.size() == 1){
        cout << str;
        return 0;
    }
    for(int i = 0; i < str.size(); i++){
        if(str[i] == '+')
            res += str[i];
        else
            ans += str[i];
    }
    sort(ans.begin(), ans.end());
    for(int i = 0; i < ans.size(); i++){
        cout << ans[i];
        if(i == ans.size() - 1)
            return 0;
        else
            cout << '+';
    }
}
// 344A
using namespace std;
void Megnets(){
    int n, cnt = 0;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    for(int i = 0; i < n - 1; i++){
        if(arr[i] != arr[i - 1])
            cnt++;
    }
    cout << cnt;
}
using namespace std;
//352B
void JeffAndPeriod(){
    int n; cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    unordered_map<int, int> idx;
    for(int i = 0; i < n; i++){
        if(idx.find(arr[i]) != idx.end()){
            int dist = i - idx[arr[i]];
            cout << "Distance between repeated element " << arr[i] << " id " << dist;
        }
        idx[arr[i]] = i;
    }
}
void b362() {
    int n, m;
    cin >> n >> m;
    int buf[3000] = {0};
    for (int i = 0; i < m; ++i)
        cin >> buf[i];
    sort(buf, buf + m);
    if (buf[0] == 1 || buf[m - 1] == n)
        cout << "NO";
    else {
        bool b = false;
        for (int i = 0; i < m - 2; ++i) 
            if (buf[i] + 1 == buf[i + 1] && buf[i] + 2 == buf[i + 2]) {
                b = true;
                break;
            }
        if (b)
            cout << "NO";
        else 
            cout << "YES";
    }
}
// 365A
using namespace std;
void GoodNumber(){
    int n, k; cin >> n >> k;
    int cnt = 0;
    while(n--){
        string str; cin >> str;
        sort(str.begin(), str.end());
        int freq[10]{0};
        bool flag = true;
        for(int i = 0; i < str.size(); i++)
            freq[str[i] - '0']++;
        for(int i = 0; i <= k; i++){
            if(freq[i] == 0 && i <= k){
                flag = false;
                break;
            }
        }
        if(flag)
            cnt++;
    }
    cout << cnt;
}
void b365() {
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i)
        cin >> buffer[i];
    for (int i = 2; i < n; ++i)
        if (buffer[i] == buffer[i - 1] + buffer[i - 2])
            buf2[i] = 1;
    int ma = 0;
    int i = 2;
    while(i < n) {
        int num = 0;
        while (i < n && buf2[i] == 1) {
            i++;
            num++;
        }
        if (num > ma)
            ma = num;
        i++;
    }
    if (n == 1)
        cout << 1;
    else 
        cout << ma + 2;
}
// 381A
using namespace std;
void SirajaAndDima(){
    int n; cin >> n;
    deque <int> dq(n);
    int siraj = 0, Dima = 0;
    for(int i = 0; i < n; i++)
        cin >> dq[i];
    for(int i = 0; i < n; i++){
        if(i % 2 == 0){
            if(dq.back() > dq.front()){
                siraj += dq.back();
                dq.pop_back();
            }
            else{
                siraj += dq.front();
                dq.pop_front();
            }
        }
        else{
            if(dq.back() > dq.front()){
                Dima += dq.back();
                dq.pop_back();
            }
            else{
                Dima += dq.front();
                dq.pop_front();
            }
        }
    }
    cout << siraj << " " << Dima;
}
// 427A
using namespace std;
void PoliceRecruits(){
    int n; cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    int available = 0, crimes = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] > 0)
            available += arr[i];
        else{
            if(available > 0)
                available--;
            else
                crimes++;
        }
    }
    cout << crimes;
	
}
using namespace std;
void PoliceRecruite(){
    int n; cin >> n;
    int police = 0, crime = 0, cnt = 0;
    vector <int> vec(n);
    for(int i = 0; i < n; i++){
        cin >> vec[i];
        if(vec[i] < 0){
            crime++;
            if(police == 0)
                cnt++;
            else if(police && crime){
                police--;
                crime--;
            }
        }
        else
            police += vec[i];
    }
    cout << cnt;
}
// 431A
using namespace std;
void BalckSqr(){
    int a, b, c, d; cin >> a >> b >> c >> d;
    string str; cin >> str;
    int calorie = 0;
    for(int i = 0; i < str.size(); i++){
        if(str[i] - '0' == 1)
            calorie += a;
        else if(str[i] - '0' == 2)
            calorie += b;
        else if(str[i] - '0' == 3)
            calorie += c;
        else
            calorie += d;
    }
    cout << calorie;
}
using namespace std;
void BlackSqr(){
    int arr[5], sum = 0;
    for(int i = 0; i < 4; i++)
        cin >> arr[i];
    string str; cin >> str;
    for(int i = 0; i < str.length(); i++){
        if(str[i] >= '1' && str[i] <= '4')
            sum += arr[str[i] - '1'];
        else{
            cerr << "Invalid";
            return 1;
        }
    }
    cout << sum;
}
long long buffer[500005] = {0};
long long buf2[500005] = {0};

void b432() {
    int n;
    cin >> n;
    // cout << n << endl;
    for (int i = 0; i < n; ++i) {
        int temp;
        cin >> temp >> buf2[i];
        buffer[temp]++;
    }
    for (int i = 0; i < n; ++i) {
        cout << n - 1 + buffer[buf2[i]] << " " << n - 1 - buffer[buf2[i]] << endl;
    }
}
https://codeforces.com/problemset/problem/433/A
// 433A. Kitahara Haruki's Gift
using namespace std;
int main() {
    int n; cin >> n;
    int one = 0, two = 0;
    for(int i = 0; i < n; i++) {
        int w; cin >> w;
        if(w == 100) one++;
        else if(w == 200) two++;
    }
    if (one % 2 == 1 || (two % 2 == 1 && one == 0)) cout << "NO" << endl;
    else cout << "YES" << endl;  
}
// 443A
using namespace std;
void AntonAndLetter(){
    string str, res; cin >> str;
    for(int i = 0; i < str.size(); i++){
        if(str[i] >= 'a' && str[i] <= 'z')
            res += str[i];
    }
    sort(res.begin(), res.end());
    int cnt = 0;
    for(int i = 0; i < res.size(); i++){
        if(res[i] != res[i + 1])
            cnt++;
    }
    cout << cnt;
}
https://codeforces.com/problemset/problem/459/A
// 459A. Pashmak and Garden
using namespace std;
int main() {
    int x1, x2, y1, y2; /*
    cin >> x1 >> y1 >> x2 >> y2;
    int dx = x2 - x1, dy = y2 - y1;
    // The two possible third/fourth corners
    int x3 = x1 + dy, y3 = y1 - dx;
    int x4 = x2 + dy, y4 = y2 - dx;

    if (x3 == x4 && y3 == y4) cout << -1 << endl;
    else 
        cout << x3 << ' ' << y3 << ' '
             << x4 << ' ' << y4 << endl; */
    if(cin >> x1 >> y1 >> x2 >> y2) {
        int dx = abs(x1 - x2), dy = abs(y1 - y2);
        if (x1 == x2) {
            int d = dy;
            cout << x1 + d << " " << y1 << " " << x2 + d << " " << y2 << endl;
        } else if (y1 == y2) {
            int d = dx;
            cout << x1 << " " << y1 + d << " " << x2 << " " << y2 + d << endl;
        } else if (dx == dy)
            cout << x1 << " " << y2 << " " << x2 << " " << y1 << endl;
        else cout << -1 << endl;
    }
}
// 469A
using namespace std;
void WannaBeTheGuy(){
    int n, p, q; cin >> n >> p >> q;
    int freq[101]{0};
    vector <int> vec(p), tmp(q);
    for(int i = 0; i < p; i++){
        cin >> vec[i];
        freq[vec[i]]++;
    }
    for(int i = 0; i < q; i++){
        cin >> tmp[i];
        freq[tmp[i]]++;
    }
    bool flag = false;
    for(int i = 1; i <= n; i++){
        if(freq[i] == 0){
            flag = false;
            break;
        }
    }
    (flag)? cout << "Become the guy" : cout << "Oh, no";
}
using namespace std;
int removeDup(int arr[], int n){
    if(n == 0 || n == 1)
        return n;
    int j = 0;
    for(int i = 0; i < n - 1; i++){
        if(arr[i] != arr[i + 1])
            arr[j++] = arr[i];
    }
    arr[j++] = arr[n - 1];
    return j;
}
void WannaGuy(){
    int n; cin >> n;
    int a, b; cin >> a >> b;
    int arr[a], tmp[b];
    for(int i = 0; i < a; i++)
        cin >> arr[i];
    for(int i = 0; i < b; i++)
        cin >> tmp[i];
    removeDup(&arr[a], a);
    removeDup(&arr[b], b);
    int cnt = n;
    for(int i = 0; i < a; i++){
        for(int j = 0; j < n; j++){
            if(arr[i] == j)
                cnt--;
        }
    }
    for(int i = 0; i < b; i++){
        for(int j = 0; j < n; j++){
            if(tmp[i] == j)
                cnt--;
        }
    }
    (cnt == 0) ? cout << "Wann be guy" : cout << "Oh! keyboard";
}
https://codeforces.com/problemset/problem/474/B
// 474B. Worms
int main() {
    int n;
    cin >> n; /*
    vector<int> pref(n);
    int sum = 0;
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        sum += a;
        pref[i] = sum;
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; i++) {
        int q;
        cin >> q;
        // lower_bound finds the first prefix sum >= q
        auto it = lower_bound(pref.begin(), pref.end(), q);
        cout << (it - pref.begin() + 1) << "\n";
    } */
    vector<long long> prefix(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        long long x;
        cin >> x;
        prefix[i] = prefix[i - 1] + x;
    }

    int m;
    cin >> m;

    while (m--) {
        long long x;
        cin >> x;

        int pos = lower_bound(prefix.begin() + 1, prefix.end(), x) - prefix.begin();
        cout << min(pos, n) << '
';
    }
}
// 490A
void teamOlympiad(int n) {
    vector <vector <int>> team(3);
    for(int i = 1; i <= n; i++) {
        cin >> t; t--;
        team[t].push_back(i);
    }
    int k = min({team[0].size(), team[1].size(), team[2].size()});
    for(int i = 0; i < k; i++) 
        cout << team[0][i] << " " << team[1][i] << " " << team[2][i] << endl;
} 
// 514A
using namespace std;
void ChewbaсcaAndNumber(){
    string str; cin >> str;
    if(str[0] != '9' && str[0] >= 5)
        str[0] = '9' - str[0] + '0';
    cout << str[0];
    for(int i = 1; i < str.size(); i++){
        if(str[i] >= 5)
            str[i] = '9' - str[i] + '0';
        cout << str[i];
    }
}
void ChewbaсcaAndNumber(){
    string str; cin >> str;
    if(str[0] == '9')
        cout << str[0];
    else
        cout << (str[0] < '5' ? str[0] : '9' - (str[0] - '0'));
    for(int i = 1; i < str.size(); i++)
        cout << (str[i] < '5' ? str[i] : '9' - (str[i] - '0'));
}
// 520A
using namespace std;
void Pangram(){
    int n; cin >> n;
    if(n < 26){
        cout << "No";
        return 0;
    }
    set <char> st;
    for(int i = 0; i < n; i++){
        char ch; cin >> ch;
        if(ch >= 'A' && ch <= 'Z')
            ch += 32;
        st.insert(ch);
    }
    (st.size() == 26) ? cout << "Yes" : cout << "No";
}
// 546A
using namespace std;
void SoldierAndBanana(){
    int k, n, w; cin >> k >> n >> w;
    int total = 0;
    for(int i = 1; i <= w; i++)
        total += i * k;
    if(total <= n)
        cout << "0";
    else
        cout << abs(total - n);
}
https://codeforces.com/problemset/problem/552/B
// 552B. Vanya and Books
using namespace std;
using ll = long long;
int main() {
    ll n, digits = 0; cin >> n;
    for(ll i = 9; n > 0; i *= 10) {
        digits += n; n -= i;
    } cout << digits << endl;
    /* ll n; cin >> n;
    ll sum = 0, digits = 1, cnt = 9;
    while (n >= cnt) {
        sum += cnt * digits; n -= cnt;
        digits++; cnt *= 10;
    }
    sum += n * digits;
    cout << sum << ''; */
}
https://codeforces.com/problemset/problem/554/B
// 554B. Ohana Cleans Up
using namespace std;
int main() {
    int n; cin >> n;
    /* if (cin >> n) {
        map<string, int> row_counts;
        int max_clean_rows = 0;
        for (int i = 0; i < n; ++i) {
            string row; cin >> row;
            row_counts[row]++;
            max_clean_rows = max(max_clean_rows, row_counts[row]);
        }
        cout << max_clean_rows << "\n";
    } */
    map <string, int> mp;
    for(int i = 0; i < n; ++i) {
        string str; cin >> str;
        ++mp[str];
    }
    int ma = 0;
    for (const auto& [s, c] : mp)
        ma = max(ma, c);
    cout << ma;
}
https://codeforces.com/problemset/problem/574/A?mobile=false
// 574A. Bear and Elections
using namespace std;
int main() {
    int n; cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    int bribes = 0;
    while (true) {
        int rivalidx = 1;
        for (int i = 2; i < n; i++) {
            if (a[i] >= a[rivalidx]) rivalidx = i;
        }
        if (a[0] > a[rivalidx]) break;
        a[0]++; a[rivalidx]--; bribes++;
    }
    cout << bribes << endl;
    /*
    int n, a;
    cin >> n >> a;

    int start = a;
    vector<int> cnt(1001, 0);

    for (int i = 1; i < n; ++i) {
        int x;
        cin >> x;
        cnt[x]++;
    }

    for (int i = 1000; i >= a; --i) {
        if (cnt[i] == 0) continue;
        if (a + cnt[i] <= i) {
            cnt[i - 1] += cnt[i];
            a += cnt[i];
        } else {
            a = i + 1;
        }
    }
    cout << a - start << '
';
    */ /*
    int n, a;
    cin >> n >> a;

    priority_queue<int> pq;

    for (int i = 1; i < n; ++i) {
        int votes;
        cin >> votes;
        pq.push(votes);
    }

    int answer = 0;

    while (!pq.empty() && pq.top() >= a) {
        int votes = pq.top();
        pq.pop();

        --votes;  // Opponent loses one vote
        ++a;      // Limak gains one vote
        ++answer;

        pq.push(votes);
    }

    cout << answer << '
'; */
}
// 581A
using namespace std;
void VasyaTheHipster(){
    int a, b, c; cin >> a >> b;
    if(a <= b)
        c = a;
    else
        c = b;
    cout << c << " " << (a + b - 2 * c) / 2;
}
void b592() {
    long long n;
    cin >> n;
    n -= 2;
    cout << n * n;
}
https://codeforces.com/problemset/problem/602/A
// 602A. Two Bases
using namespace std;
using ll = long long;
ll convert(int n, int x) {
    ll val = 0;
    for(int i = 0; i < n; ++i) {
        ll dig; cin >> dig;
        val = val * x + dig;
    } return val;
}
int main() {
    int n, x; cin >> n >> x;
    ll res1 = convert(n, x);
    int m, y; cin >> m >> y;
    ll res2 = convert(m, y);

    cout << (res1 < res2 ? "<" : res1 > res2 ? ">" : "=") << '';
}
// 617A
using namespace std;
void Elephent(){
    int n; cin >> n;
    int x = n / 5;
    if(n % 5 != 0)
        x++;
    cout << x;
}
void Elefent(){
    float n; cin >> n;
    cout << ceil(n / 5);
}
https://codeforces.com/problemset/problem/633/A
// 633A. Ebony and Ivory
using namespace std;
using ll = long long;
int main() {
    ll a, b, c; cin >> a >> b >> c;
    if(a > b) swap(a, b);
    bool ok = false;
    for(ll i = 0; i * a <= c; ++i) {
        if((c - a * i) % b == 0) {
            ok = true; break;
        }
    } cout << (ok ? "Yes" : "No");
}
//677A
using namespace std;
void VanyaAndFence(){
    int n, h; cin >> n >> h;
    int res = 0;
    for(int i = 0; i < n; i++){
        int x; cin >> x;
        if(x <= h)
            res++;
        else
            res += 2;
    }
    cout << res;
}
// 682A
using namespace std;
void AlyonaAndNumbers(){
    int n, m; cin >> n >> m;
    int arr[5] = {0}, tmp[5] = {0};
    for(int i = 1; i <= n; i++)
        arr[i % 5]++;
    for(int i = 1; i <= m; i++)
        tmp[i % 5]++;
    cout << arr[0] * tmp[0] + arr[1] * tmp[4] + arr[2] * tmp[3] + arr[3] * tmp[2] + arr[4] * tmp[1];
}
// 686A
using namespace std;
void FreeIceCreem(){
    int n, x; cin >> n >> x;
    int cnt = 0, sum = x;
    char ch;
    while(n--){
        cin >> ch >> x;
        if(ch == '+')
            sum += x;
        else{
            if(sum - x < 0)
                cnt++;
            else
                sum -= x;
        }
    }
    cout << sum << " " << cnt;
}
https://codeforces.com/problemset/problem/705/B
// 705B. Spider Man
using namespace std;
int main() {
    int n; cin >> n; /*
    if (cin >> n) {
        long long temp = 0;
        for (int i = 0; i < n; i++) {
            long long a; cin >> a;
            temp = (temp + a - 1) % 2;
            if (temp != 0) cout << 1 << "\n";
            else cout << 2 << "\n";
        }
    } */
    int parity = 0;
    for (int i = 0; i < n; ++i) {
        int x; cin >> x;
        parity ^= (x - 1) & 1;
        cout << (parity ? 1 : 2) << endl;
    }
}
// 707A
using namespace std;
void BrainsPhoto(){
    int n, m, freq[26]{0}; cin >> n >> m;
    char ch;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> ch;
            freq[ch - 'A']++;
        }
    }
    //('C', cyan), ('M', magenta), ('Y', yellow), ('W', white), ('G', grey), ('B', black)
	if ((freq['C' - 'A']) || (freq['M' - 'A']) || (freq['Y' - 'A']))
		cout << "#Color" << endl;
	else
		cout << "#Black&White" << endl;
}
https://codeforces.com/problemset/problem/708/A
// 708A. Letters Cyclic Shift
using namespace std;
int main() {
    string str; cin >> str;
    int i = 0;
    while(i < str.length() && str[i] == 'a') i++;
    if(i == str.length()) str[i - 1] = 'z';
    while(i < str.length() && str[i] != 'a') {
        str[i]--; i++;
    } /*
    bool changed = false;
    for(char &ch : str) {
        if(ch == 'a') {
            if(changed) break;
        }
        else {
            ch--; changed = true;
        }
    } if(!changed) str.back() = 'z'; */
    cout << str;
}
// 709A
using namespace std;
void Juicer(){
    int n, b, d;cin >> n >> b >> d;
    vector <int> vec(n);
    int sum = 0, cnt = 0;
    for(int i = 0; i < n; i++){
        cin >> vec[i];
        if(vec[i] <= b)
            sum += vec[i];
        if(sum > d){
            cnt++;
            sum = 0;
        }
    }
    cout << cnt;
}
// 723A
using namespace std;
void NewYearMeeting(){
    int arr[3];
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2 - i; j++){
            if(arr[j] > arr[j + 1]){
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
    cout << abs(arr[1] - arr[0]) + abs(arr[2] - arr[1]);
}
void NewYearMeeting(){
    vector <int> vec(3);
    for(int i = 0; i < 3; i++)
        cin >> vec[i];
    cout << *max_element(vec.begin(), vec.end()) - *min_element(vec.begin(), vec.end());
}
// 732A
using namespace std;
void BuyShovel(){
    int k, r; cin >> k >> r;
    for(int i = 1; i <= 1000; i++){
        int shovel = i * k;
        if(shovel % 10 == r || shovek % 10 == 0){
            cout << i << " ";
            return 0;
        }
    }
}
void b734() {
    int k2, k3, k5, k6;
    cin >> k2 >> k3 >> k5 >> k6;
    int mi;
    mi = min(k2, k5);
    mi = min(mi, k6);
    long long sum = 0;
    sum += mi * 256L;
    k2 -= mi;
    mi = min(k2, k3);
    sum += mi * 32;
    cout << sum;
}
// 742A
using namespace std;
void ArpasExam(){
    int n; cin >> n;
    if(n == 0)
        cout << "1";
    else{
        int res;
        if(n % 4 == 0) res = 6;
        else if(n % 4 == 1) res = 8;
        else if(n % 4 == 2) res = 4;
        else res = 2;
    }
    cout << res;
}
// 766A
using namespace std;
void LongestUncommonSubsequence(){
    string a, b; cin >> a >> b;
    if(a == b)
        cout << "-1";
    else
        cout << max(a.size(), b.size());
}
// 768A
using namespace std;
void OathOfNightWatch(){
    int n, cnt = 0; cin >> n;
    vector <int> vec(n);
    for(int i = 0; i < n; i++)
        cin >> vec[i];
    sort(vec.begin(), vec.end());
    for(int i = 1; i < n; i++){
        if(vec[i] > vec[0] && vec[n - 1] > vec[i])
            cnt++;
    }
    cout << cnt;
}
// 785A
using namespace std;
void AntonAndPolyhedron(){
    int n; cin >> n;
    int cnt = 0;
    string str;
    while(n--){
        cin >> str;
        if(str == "Tetrahedron") cnt += 4;
        else if(str == "Cube") cnt += 6;
        else if(str == "Octahedron") cnt += 8;
        else if(str == "Dodecahedron") cnt =+ 12;
        else if(str == "Icosahedron") cnt += 20;
    }
    cout << cnt;
}
// 791A
using namespace std;
void BearAndBigBrother(){
    int a, b, cnt = 0;
    cin >> a >> b;
    while(a <= b){
        a *= 3;
        b *= 2;
        cnt++;
    }
    cout << cnt;
}
void a799() {
    int n, t, k, d;
    cin >> n >> t >> k >> d;
    int num = (n + k - 1) / k;
    num--;
    if (num * t > d)
        cout << "YES";
    else 
        cout << "NO";
}
// 807A
using namespace std;
void IsItRated(){
    int n; cin >> n;
    vector <int> vec(n), tmp(n);
    bool flag = false, bandi = false;
    for(int i = 0; i < n; i++)
        cin >> vec[i] >> tmp[i];
    for(int i = 0; i < n; i++){
        if(vec[i] != tmp[i]){
            flag = true;
            break;
        }
    }
    for(int i = 0; i < n - 1; i++){
        if(vec[i] < vec[i + 1]){
            bandi = true;
            break;
        }
    }
    if(flag)
        cout << "rated";
    else if(bandi)
        cout << "Unrated";
    else
        cout << "maybe";
}
// 822A
using namespace std;
void BoredLife(){
    int a, b, fact = 1; cin >> a >> b;
    for(int i = 1; i <= min(a, b); i++)
        fact *= i;
    cout << fact;
}
void a902() {
    int n, m;
    cin >> n >> m;
    int b = 0, e = 0, t1, t2;
    for (int i = 0; i < n; ++i) {
        cin >> t1 >> t2;
        if (t1 <= e && t2 > e)
            e = t2;
    }
    if (e >= m)
        cout << "YES";
    else 
        cout << "NO";
}
void c903() {
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i)
        cin >> buffer[i];
    sort(buffer, buffer + n);
    int ma = 0;
    int i = 0;
    while(i < n) {
        int num = 1;
        while(i < n - 1 && buffer[i] == buffer[i + 1]) {
            i++;
            num++;
        }
        if (num > ma)
            ma = num;
        i++;
    }
    cout << ma;
}
void b911() {
    int n, a, b;
    cin >> n >> a >> b;
    int mi = 0;
    for (int i = 1; i < n; ++i) {
        int temp = min(a / i, b / (n - i));
        mi = max(mi, temp);
    }
    cout << mi;
}
// 977a
using namespace std;
void wrongSubtract(){
    int n, k; cin >> n >> k;
    while(k--){
        if(n % 10 == 0)
            n /= 10;
        else
            n--;
    }
    cout << n;
}
void c977() {
    int n, k;
    cin >> n >> k;
    for (int i = 0; i < n; ++i)
        cin >> buffer[i];
    sort(buffer, buffer + n);
    int sum = 0;
    if (k == n)
         cout << buffer[n - 1];
    else if (buffer[k - 1] == buffer[k])
        cout << -1;
    else if (k == 0) {
        if (buffer[0] > 1)
            cout << 1;
        else 
            cout << -1;
    } else
        cout << buffer[k - 1];
}
using namespace std;
//977C
void LessOrEqual(){
    int n, k; cin >> n >> k;
    int arr[n];
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    sort(arr, arr + n);
    if(k == 0){
        int res = arr[0] - 1;
        cout << (res > 0) ? res : -1;
    }
    else if(k == n)
        cout << arr[n - 1];
    else{
        if(arr[k - 1] == arr[k])
            cout << -1;
        else
            cout << arr[k - 1];
    }
}
https://codeforces.com/problemset/problem/982/A
// 982A. Row
using namespace std;
int main() {
    int n; cin >> n;
    string str; cin >> str;
    str = "0" + str + "0"; /*
    bool ok = str.find("000") == string::npos &&
    	str.find("11") == string::npos;
    cout << (ok ? "Yes" : "No"); */
    bool flg = false;
    for (int i = 1; i <= n; ++i) {
        if (str[i] == '0' && str[i - 1] == '0' && str[i + 1] == '0') {
            flg = false; break;
        }
        if (str[i] == '1' && (str[i - 1] == '1' || str[i + 1] == '1')) {
            flg = false; break;
        }
    }
    cout << flg ? " Yes" : "No";
}
https://codeforces.com/problemset/problem/990/A
// 990A. Commentary Boxes
using namespace std;
int main() {
    long long n, m, a, b; cin >> n >> m >> a >> b;
    long long removecost = (n % m) * b;
    long long addcost = (m - (n % m)) * a;
    cout << min(removecost, addcost) << endl;
}
void b998() {
    int n, b;
    cin >> n >> b;
    int a[1000] = {0};
    int on = 0, en = 0;
    for (int i = 0; i < n; ++i)
        cin >> a[i];
    vector<int> v;
    for (int i = 0; i < n; ++i) {
        if (a[i] % 2 == 0)
            en++;
        else 
            on++;
        if (en == on && i < n - 1)
            v.push_back(abs(a[i + 1] - a[i]));
    }
    if (en != on || v.size() == 0)
        cout << 0;
    else {
        sort(v.begin(), v.end());
        int sum = 0;
        int i = 0;

        while(sum + v[i] <= b && i < v.size()) {
            sum += v[i];
            i++;
        }
        cout << i;
    }
}
https://codeforces.com/problemset/problem/1011/b
// 1011B. Planning The Expedition
void b1011() {
    int n, m;
    cin >> n >> m;
    vector<int> cnt(101, 0);
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        ++cnt[x];
    } /*
    int max_days = 0;
    // Try every possible number of days d
    for (int d = 1; d <= m; ++d) {
        int participants_fed = 0;
        for (int i = 1; i <= 100; ++i) {
            participants_fed += count[i] / d;
        }
        if (participants_fed >= n) {
            max_days = d;
        } else {
            break; // If d days don't work, larger d won't work either
        }
    }
    cout << max_days << "\n"; */
    int ans = 0;
    for (int k = m / n; k >= 1; --k) {
        int groups = 0;
        for (int c : cnt) groups += c / k;

        if (groups >= n) {
            ans = k;
            break;
        }
    }
    cout << ans;
}
https://codeforces.com/problemset/problem/1100/A
// 1100A. Roman and Browser
using namespace std;
int main() {
    int n, k; cin >> n >> k; /*
    int browser[201];
    for(int i = 1; i <= n; i++) cin >> browser[i];
    int maxd = -1;
    for(int i = 0; i < k; i++) {
        int diff = 0;
        for(int j = 1; j <= n; j++) {
            if(j % k != i) diff += browser[j];
        }
        maxd = max(maxd, abs(diff));
    } cout << maxd << endl; */
    vector <int> vec(n);
    for(int &x : vec) cin >> x;
    vector <int> rem(k, 0); 
    int total = 0, res = 0;
    for(int i = 0; i < n; i++) {
        rem[i % k] += vec[i];
        total += vec[i];
    }
    for(int i = 0; i < k; i++) res = max(res, abs(total - rem[i]));
    cout << res << " ";
}
https://codeforces.com/problemset/problem/1117/B
// 1117B. Emotes
using namespace std;
using lli = long long;
int main() {
    int n, m, k; cin >> n >> m >> k;
    vector <lli> vec(n); 
    for(lli &x : vec) cin >> x; /*
    lli ein = 0, duo = 0;
    for(lli x : vec) {
        if(x > ein) {
            duo = ein; ein = x;
        }
        else if (x > duo) duo = x;
    }
    lli full = m / (k + 1);
    lli extra = m % (k + 1);

    lli ans = full * (first * k + second) + extra * first;
    cout << ans << ' '; */
    
    sort(vec.rbegin(), vec.rend());
    lli full = m / (k + 1);
    lli rem  = m % (k + 1);
    lli happ = full * (1LL * k * vec[0] + vec[1]) + rem * vec[0];
    cout << happ << ' ';
}
// 1181C
using namespace std;
void Flag(){
    int n, m; cin >> n >> m;
    bool Isvalid = true;
    char c1 = '#', c2 = '@';
    string str;
    for(int i = 0; i < n; i++){
        cin >> str;
        for(int j = 0; j < str.size() - 1; j++){
            if(str[j]!= str[j + 1]){
                cout << "No";
                return 0;
            }
        }
        if(i % 2 == 0)
            c1 = str[0];
        else
            c2 = str[0];
        if(c1 == c2)
            Isvalid = false;
        if(!Isvalid){
            cout << "No";
            return 0;
        }
    }
    cout << "Yes";
}
https://codeforces.com/problemset/problem/1243/A
// 1243A. Maximum Square
using namespace std;
int main() {
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector <int> vec(n);
        for(int &x : vec) cin >> x;
        sort(vec.rbegin(), vec.rend());
        int res = 1;
        for(int i = 0; i < n; i++) {
            if(i + 1 <= vec[i]) res = i + 1;
            // res = max(res, min(vec[i], n - i));
        }
        cout << res << endl;
    } /*
    vector <int> freq(1001, 0);
    for(int i = 0; i < t; i++) {
        int x; cin >> x; freq[x]++;
    }
    int cnt = 0;
    for(int i = 1000; i >= 1; i--) {
        cnt += freq[i];
        if(cnt >= i) {
            cout << i << ' '; return;
        }
    } */
}
https://codeforces.com/contest/1245/problem/A
// 1245A. Good ol' Numbers Coloring
using namespace std;
int main() {
    int t; cin >> t; 
    while(t--) {
        int x, y; cin >> x >> y;
    	if(gcd(x, y) == 1) cout << "Finite" << endl;
    	else cout << "Infinite" << endl;
    }
}
https://codeforces.com/problemset/problem/1255/A
// 1255A. Changing Volume
using namespace std;
using ll = long long;
int main() {
    int t; cin >> t;
    while(t--) {
		ll a, b; cin >> a >> b;
        ll k = abs(a - b); /*
        ll cnt = diff / 5 + (diff % 5 > 0) + (diff % 5 > 2);
        cout << cnt << " "; */
        cout << k / 5 + (k % 5) / 2 + k % 5 % 2 << ' ';
    }
}
https://codeforces.com/problemset/problem/1257/A
// 1257A. Two Rival Students
using namespace std;
int main() {
    int t; cin >> t;
    while(t--) {
        int n, x, a, b; cin >> n >> x >> a >> b;
        cout << min(n - 1, abs(a - b) + x) << endl;
    }
}
https://codeforces.com/problemset/problem/1257/B?mobile=false
// 1257B. Magic Stick
using namespace std;
int main() {
    int t; cin >> t;
    while(t--) {
        int x, y; cin >> x >> y;
        if (x == 1 && y > 1 || x <= 3 && y > 3) cout << "No" << endl;
    	else cout << "yes" << endl; /*
        if(x >= y) cout << "Yes" << endl;
        else {
            if((x <= 3 && y > 3) || x == 1) cout << "No" << endl;
            else cout << "Yes" << endl;
        } *//*
        set <int> vis;
        while(x < y && !vis.count(x)) {
            vis.insert(x); x = (x / 2) * 3;
        }
        cout << (x >= y ? "Yes" : "No"); */
    }
}
void a1263() {
    int a[3];
    cin >> a[0] >> a[1] >> a[2];
    sort(a, a + 3);
    if (a[0] + a[1] >= a[2])
        cout << (a[0] + a[1] + a[2]) / 2;
    else 
        cout << a[1] + a[0];
    cout << endl;
}
// 1295F
using namespace std;
void GoodContest(){
    int n, l, r; cin >> n;
    string str;
    for(int i = 0; i < n; i++){
        cin >> str >> l >> r;
        if(r >= 2400 && l > r){
            cout << "Yes";
            return 0;
        }
    }
    cout << "No";
}
// 1311A
using namespace std;
void addOddOrSubtractEven(){
    int a, b; cin >> a >> b;
    int cnt = 0;
    if(a > b){
        int c = a - b;
        (c % 2 == 0) ? cnt = 1 :  cnt = 2;
    }
    else if(a < b){
        int c = b - a;
        (c % 2 == 0) ? cnt = 2 : cnt = 1;
    }
    else 
        cnt = 0;
    cout << cnt;
}
using namespace std;
//1325B
void CopyCopy(){
    int n; cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    sort(arr, arr + n);
    int cnt = n;
    for(int i = 0; i < n - 1; i++){
        if(arr[i] == arr[i + 1])
            cnt--;
    }
    cout << cnt;
}
// 1335A
using namespace std;
void candiesAndASisters(){
    int t; cin >> t;
    int res[t];
    for(int i = 0; i < t; i++){
        int candies; cin >> candies;
        res[i] = (candies - 1)/2;
    }
    for(int i = 0; i < t; i++)
        cout << res[i] << " ";
}
// 1348A
using namespace std;
void PhoenixAndBalance(){
    int n; cin >> n;
    int x = 0;
    for(int i = 0; i <= n; i++){
        if(n == 2)
            x = 2;
        else if(n == i)
            x = 2 * (i - 1) - 2;
    }
    cout << x;
}
// 1352A
using namespace std;
void sumOfRound(){
    int n; cin >> n;
    int ans[n], cnt = 0;
    for(int i = 0; i < n; i++){
        int x; cin >> x;
        ans[i] = 0;
        if(x % 10 == 0){
            cnt++;
            ans[i] = x;
        }
        else{
            while(x != 0){
                cnt++;
                x /= 10;
            }
        }
    }
    cout << "Count of Operation: " << cnt << "\n";
    for(int i = 0; i < n; i++)
        cout << ans[i] << " ";
}
using namespace std;
//1450B
void BallsOfSteel(){
    int n, k; cin >> n >> k;
    int x[n], y[n];
    for(int i = 0; i < n; i++)
        cin >> x[i] >> y[i];
    bool found = false;
    for(int i = 0; i < n; i++){
        bool withDist = true;
        for(int j = 0; j < n; j++){
            if(i != j){
                long long dist = abs(x[i] - x[j]) + abs(y[i] - y[j]);
                if(d > k){
                    withDist = false;
                    break;
                }
            }
        }
        if(withDist){
            found = true;
            break;
        }
    }
    if(found)
        cout << 1;
    else
        cout << -1;
}
using namespace std;
//1453A
void CancelTheTrain(){
    int m, n, cnt = 0; cin >> m >> n;
    int bottom[n], left[m];
    for(int i = 0; i < n; i++)
        cin >> bottom[i];
    for(int i = 0; i < m; i++)
        cin >> left[i];
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(bottom[i] == left[j])
                cnt++;
        }
    }
    cout << cnt;
}
// 1512A
using namespace std;
void spyDetect(){
    int n, cnt = 0; cin >> n;
    int arr[n], res[n];
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    for(int i = 0; i < n; i++){
        if((i > 0 && arr[i] != arr[i - 1] && (i == n - 1 || arr[i] != arr[i + 1])) || (i == 0 && arr[i] != arr[i + 1])){
                    cnt = i + 1;
                    break;
        }
    }
    for(int i = 0; i < n; i++)
        res[i] = cnt;
    for(int i = 0; i < n; i++)
        cout << res[i] << " ";
}
//https://codeforces.com/problemset/problem/1542/A
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, odd = 0, even = 0;
        cin >> n;
        int arr[2 * n];
        for(int i = 0; i < 2 * n; i++)
        {
            cin >> arr[i];
        }
        for(int i = 0; i < 2 * n; i++)
        {
            if(arr[i] % 2 == 0)
            {
                even++;
            }
            else
            {
                odd++;
            }
        }
        if(even == odd)
            cout << "Yes\n";
        else
            cout << "No\n";
    }
    return 0;
}
using namespace std;
//1659A
//distribute a given number of ('R') & ('B') characters across a sequence of specified length as@
//evenly as possible, with the goal of minimizing large clusters of 'R's between each 'B'.
void DistributeChar(){
    int n, r, b; cin >> n >> r >> b;
    int segment = r / (b + 1);
    int extraRed = r % (b + 1);
    string res = " ";
    for(int i = 0; i < b + 1; i++){
        res += string(segment + (extraRed > 0 ? 1 : 0), 'R');
        if(extraRed > 0)
            extraRed--;
        if(i < b)
            res += 'B';
    }
    cout << res;
}
// 1676B
using namespace std;
void EqualCandies(){
    int n; cin >> n;
    vector <int> vec(n);
    int sum = 0;
    for(int i = 0; i < n; i++)
        cin >> vec[i];
    int mini = *min_element(vec.begin(), vec.end());
    for(int i = 0; i < n; i++){
        vec[i] -= mini;
        sum += vec[i];
    }
    cout << sum;
}
// https://codeforces.com/problemset/problem/1807/A
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int a, b, c;
        cin >> a >> b >> c;

        if (a + b == c)
        {
            cout << "+\n";
        }
        else
        {
            cout << "-\n";
        }
    }

    return 0;
}
