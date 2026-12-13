"""Phase 1 (P1) Starter: Clean, typed word-frequency counter."""
from collections import Counter
import re


def count_words(text: str, top_n: int = 5) -> list[tuple[str, int]]:
    tokens = re.findall(r"[a-zA-Z0-9']+", text.lower())
    return Counter(tokens).most_common(top_n)


if __name__ == "__main__":
    sample = "AI engineering is software engineering plus data and evals."
    print(count_words(sample, top_n=5))
