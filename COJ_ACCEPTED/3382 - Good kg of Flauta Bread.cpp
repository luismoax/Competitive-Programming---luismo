/*
 Author: Luis Manuel Díaz Barón (LUISMO)
 Problem: 
 Link: 
 Online Judge: 
 Idea: 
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


// Check if it can be dived in sections each one with x triangles or more
bool func(ll x, ll L, ll K)
{
	ll sum = 0;

	int sections = 1;
	for(int i = 1; i <= L; i++)
	{
		sum+= i + (i - 1);

		if(sum >= x)
		{
			sections++;
			sum = 0;	
		}
	}

	if(sections < K)
		return false;
	
	if(sections == K && sum < x)
		return false;

	return true;
}

void solve()
{
 
	ll L, K;
	cin >> L >> K; 

	// Binary Search (find the upper bound)
	ll le = 1, ri = (L * )L + 1;

	while(le != ri)
	{
		ll mid = (le + ri) / 2;

		bool flag = func(mid, L, K);

		if(flag)		
			le = mid + 1;		
		else		
			ri = mid;		
	}

	ll answ = ri - 1;

	cout << answ << endl;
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

 
}
 
int main()
{
 IO();
 
 fastIO();
 
 solve();
}