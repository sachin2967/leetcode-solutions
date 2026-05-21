import pandas as pd

def big_countries(df: pd.DataFrame) -> pd.DataFrame:
    return df[(df.area >= 3000000) | (df.population >=25000000)][["name", "population","area"]]

    