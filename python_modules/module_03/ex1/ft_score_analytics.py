import sys

if __name__ == "__main__":
    scores:     list[int] = []
    i:          int = 1
    score_len:  int = 0

    print("=== Player Score Analytics ===")
    while i < len(sys.argv):
        try:
            scores += [int(sys.argv[i])]
            i += 1
        except Exception:
            print(f"Invalid parameter: '{sys.argv[i]}'")
            del sys.argv[i]
    score_len = len(scores)
    if score_len == 0:
        print("No scores provided. Usage:"
              " python3 ft_score_analytics.py <score1> <score2> ...")
    if score_len > 0:
        print(f"Scores processed: {scores}")
        print(f"Total players: {len(scores)}")
        print(f"Total score: {sum(scores)}")
        print(f"Average score: {sum(scores) / score_len}")
        print(f"High score: {max(scores)}")
        print(f"Low score: {min(scores)}")
        print(f"Score range: {max(scores) - min(scores)}")
