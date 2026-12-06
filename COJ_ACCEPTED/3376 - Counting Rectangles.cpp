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

struct point
{
	ll x, y;
	point(){}
	point(ll x, ll y):x(x), y(y){}
};

// equality comparator
bool eq(pair<pll, ll> a, pair<pll, ll> b)
{
	if(a.first == b.first && a.second == b.second)
		return true;		
	return false;
}

void solve()
{
	int N;
	vector<point> points;

	cin >> N;

	for(int i = 0; i < N; i++)
	{
		int x, y;
		cin >> x >> y;
		points.push_back(point(x, y));
	}

	// vector to store "hashes"
	vector<pair<pll, ll> > vect;

	// for each pair of points create a diagonal
	for(int i = 0; i < N; i++)
	{
		for(int j = i + 1; j < N; j++)
		{
			point p1 = points[i];
			point p2 = points[j];

			int sx = p1.x + p2.x;
			int sy = p1.y + p2.y;

			ll sqrDiagonal = (p1.x - p2.x) * (p1.x - p2.x) + (p1.y - p2.y) * (p1.y - p2.y);

			// create a "hash" for the diagonal
			pair<pii, ll> hh = mkp(mkp(sx, sy), sqrDiagonal);
			// add the "hash" to the vector
			vect.push_back(hh);
		}
	}

	// sort 'em all
	sort(vect.begin(), vect.end());

	ll answ = 0;

	ll cnt = 1;	
	for(int i = 1; i < vect.size(); i++)
	{
		if(!eq(vect[i], vect[i-1]))
		{
			ll k = (cnt * (cnt - 1)) / 2;
			answ += k;
			cnt = 1;
		}
		else
			cnt++;
	}
	// print answer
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

 	// if(fopen(route, "r") != NULL) { freopen(route,"r",stdin); }
}
 
int main()
{
	IO();
	
	fastIO();
	
	solve();
}