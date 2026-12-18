import pandas as pd

def second_highest_salary(employee: pd.DataFrame) -> pd.DataFrame:
    udf = employee[['salary']].drop_duplicates()

    df = udf.sort_values(by = 'salary', ascending = False)

    if len(df) <= 1:
        return pd.DataFrame({'SecondHighestSalary' : [None]})
    return pd.DataFrame({'SecondHighestSalary' : [df['salary'].iloc[1]]})
