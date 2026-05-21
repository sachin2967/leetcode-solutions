import pandas as pd

def find_products(df: pd.DataFrame) -> pd.DataFrame:
    temp_df = df.loc[(df.low_fats == 'Y') & (df.recyclable == "Y")]

    return temp_df.loc[:, ["product_id"]]
    