import sys

"""
$> python3 ft_score_analytics.py 1500 2300 1800 2100 1950
=== Player Score Analytics ===
Scores processed: [1500, 2300, 1800, 2100, 1950]
Total players: 5
Total score: 9650
Average score: 1930.0
High score: 2300
Low score: 1500
Score range: 800

$> python3 ft_score_analytics.py
=== Player Score Analytics ===
No scores provided. Usage: python3 ft_score_analytics.py <score1> <score2> ...

$> python3 ft_score_analytics.py ab ac
=== Player Score Analytics ===
Invalid parameter: 'ab'
Invalid parameter: 'ac'
No scores provided. Usage: python3 ft_score_analytics.py <score1> <score2> ...
"""

"""
len()
sum()
max()
min()
print()
sys.argv
"""

"""
"""

if __name__ == "__main__":
    scores:     list[str]   = sys.argv[1:]
    i:          int         = 0

    print("=== Player Score Analytics ===")
    while i < len(scores):
        try:
            print(int(scores[i]))
            i += 1
        except Exception as error:
            print(f"Invalid parameter: '{scores[i]}'")
            del scores[i]
    print("Max: ", max(scores))

