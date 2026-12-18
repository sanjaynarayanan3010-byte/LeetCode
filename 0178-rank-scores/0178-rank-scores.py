import pandas as pd

def order_scores(scores: pd.DataFrame) -> pd.DataFrame:
    scores['rank'] = scores['score'].rank(ascending = False, method = 'dense').astype(int)

    df = scores.sort_values(by = 'rank', ascending = True)

    return df[['score', 'rank']]
    