import pandas as pd

def nth_highest_salary(employee: pd.DataFrame, N: int) -> pd.DataFrame:
    udf = employee[["salary"]].drop_duplicates()

    df = udf.sort_values(by = "salary", ascending = False)

    if N <= 0 or len(df) < N:
        return pd.DataFrame({f'getNthHighestSalary({N})': [None]})
    return pd.DataFrame({f'getNthHighestSalary({N})': [df["salary"].iloc[N-1]]})