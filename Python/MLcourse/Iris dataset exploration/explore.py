import numpy as np
import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns
from sklearn.datasets import load_iris


iris=load_iris(as_frame=True)
df=iris.frame

print(type(df))


# print(df.shape)
# print(df.head())
# print(iris.target_names)
target_names=dict(enumerate(iris.target_names))   # we chagned the type of like teen type thi setosa versocolor and virginica into indexes ya fir we can say dictionary

print(target_names)
# dekho the thing is ki jo table hai usme 0 hai setosa and versicolor is 1 and virgincia is 2. Toh we will make another column usme target ke left side pe if 0 setosa ana chahiye if 1  
#Similarly this is ow we'll code it

df["species"]=df["target"].map(target_names)
# print(df.head())

# print(df.describe())

#load into numpy arrays convert into numpy arrays

#lets make it in sepearte numpy arrays so machine learmning model can figure out ki flower konsa hai on the basis of given data
feature_cols=iris.feature_names
x=df[feature_cols]
y=df["target"]

x=x.to_numpy()
y=y.to_numpy()


col_means=x.mean(axis=0)
col_std=x.std(axis=0, ddof=0)
# print(col_means)
# print(col_std)
# print("missing values in dataframe")
# print(df.isnull().sum())





#lets group on basis of species columns.

print(df.groupby("species")[feature_cols].mean())







# sns.set_style("whitegrid")
# sns.pairplot(df[feature_cols+ ["species"]],hue="species",diag_kind="kde")
# plt.suptitle("pairwise feature relationship")
# plt.show()



#correlation heatmap

corr=df[feature_cols].corr(numeric_only=True)
plt.figure(figsize=(6,4))
sns.heatmap(corr,annot=True,cmap="coolwarm",linewidths=0.5)
plt.show()


