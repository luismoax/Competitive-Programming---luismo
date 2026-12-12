
/*
    Author: Luis Manuel Díaz Barón (LUISMO)
    Problem: 1150 - A Game with Numbers
    Online Judge: COJ

    Idea: Game Theory.

    Winning Position:
        The last digit is different from zero.
        The current player can subtract the last digit,
        leaving a number ending in zero (a losing position).

    Losing Position:
        The last digit equals zero.
        Any legal subtraction must use a non-zero digit
        from another position.

        Subtracting a digit d (1 <= d <= 9) from a
        number ending in zero produces a number whose
        last digit is 10 - d, which is non-zero.

        Therefore, the opponent receives a winning position.
*/

#include<bits/stdc++.h>
// Types
#define ll long long
#define i64 unsigned long long
#define ld long double
// IO
#define sf scanf
#define pf printf
#define mkp make_pair
#define fi first
#define se second
#define M_PI 2.0 * acos(0)
#define endl "\n"
 
using namespace std;
 
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
const ll inf = 1e16;
const int mod = 1e4 + 7;
const int lim = 2e5 + 3;
const int sieveLim = 2e7 + 2;
const long double epsilon = 1e-3;



void solve()
{
	ll N;

	while(cin >> N)
	{
		if(N % 10 != 0)		
			cout << 1 << endl << (N % 10) << endl;
		else cout << 2 << endl;
	}
}
 
void fastIO()
{
 cin.sync_with_stdio(false);
 cin.tie(0);
}
 
void IO()
{
 	// const char * route = "c:\\Users\\LUISMO\\lmo.in";
    const char * route = "lmo.in";

 	// if(fopen(route, "r") != NULL) { freopen(route,"r",stdin); }
}
 
int main()
{
	IO();
	
	fastIO();
	
	solve();
}