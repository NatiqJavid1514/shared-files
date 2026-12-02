import numpy as np
import pandas as pd
import seaborn as sns
import matplotlib.pyplot as plt

k = pd.read_csv("Python/MLcourse/titanicdatasetexploration/titanic.csv")
# print(k.info)


#inspect shape columns basic info
# print(k.shape)
# print(k.head())
# print(k.tail())
# print(k["Name"])
print(k.isnull().sum())
k = k.drop(columns=["Cabin"])
k["Age"]=k["Age"].fillna(k["Age"].mean())
k.dropna(subset=["Embarked"], inplace=True)


#here we fixed the.
# print("Number of passengers who survived are: ")

# x=k["Survived"].sum()
# print(k["Survived"].sum())
# y=k["PassengerId"].count()
# print("Number of passengers who didn't survive: "+str((y-x)))

plt.figure(figsize=(6,4))
sns.countplot(x="Sex",hue="Survived",data=k)
plt.title("Survival based on Pclass")
plt.show()









