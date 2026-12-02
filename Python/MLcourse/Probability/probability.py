import numpy as np
import pandas as pd
import matplotlib.pyplot as plt

np.random.seed(42)

n=500
outcomes=np.random.choice(["H","T"],size=n)
print(outcomes[:5])
heads=np.sum(outcomes=="H")
tails=np.sum(outcomes=="T")
POH=heads/n
print(POH)