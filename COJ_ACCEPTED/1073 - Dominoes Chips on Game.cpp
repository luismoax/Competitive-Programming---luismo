
/*
    Author: Luis Manuel Díaz Barón (LUISMO)
    Problem: 1073 - Dominoes Chips on Game
    Online Judge: COJ

    Idea: Game Theory - Symmetry Strategy.

    The key observation is that Player 2 can guarantee victory
    by maintaining rotational symmetry (180 degrees).

    The initial domino has already been placed by Player 1.
    Player 2 responds by placing a domino in the position
    obtained by rotating the initial domino 180 degrees.

    The rotation maps each square (r, c) to (9-r, 9-c).

    After this response, the board is symmetric.

    From then on, whenever Player 1 places a domino,
    Player 2 can always place the corresponding rotated domino.

    Since the board is finite, Player 1 will eventually
    be unable to make a move.

    Therefore, Player 2 always wins if the initial
    placement is valid.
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

int P, R1, C1, R2, C2;

bool valid(int a, int b, int c, int d)
{
	bool k1 = abs(a - c) + abs(b - d) == 1;

	bool k2 = (a >= 1 && a <= 8) && (b >= 1 && b <= 8) && (c >= 1 && c <= 8) && (d >= 1 && d <= 8);

	return k1 && k2;
}

void solve()
{
	while(cin >> P >> R1 >> C1 >> R2 >> C2)
	{
		if(valid(R1, C1, R2, C2))
		{
			cout << (P % 2) + 1 << endl;
		}
		else
		{
			cout << "ERROR" << endl;
		}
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