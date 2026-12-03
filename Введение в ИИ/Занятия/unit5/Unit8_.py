
import numpy as np
import matplotlib.pyplot as plt
from sklearn.datasets import make_blobs, make_moons, make_circles
from sklearn.cluster import KMeans, DBSCAN
from sklearn.preprocessing import StandardScaler


X, y_true = make_blobs(
    n_samples=200,
    centers=[
        [25, 30],
        [60, 75],
        [80, 25],
        [100, 150]
    ],
    cluster_std=10,
    random_state=42
)

# X, y_true = make_moons(
#         n_samples = 500,
#         noise = 0.2,
#         random_state = 42)

# A, B = make_blobs(
#     n_samples=20,
#     centers=[[4, 4]],
#     random_state=42
# )


# X, y_true = make_circles(
#         n_samples = 800,
#         noise = 0.1,
#         factor=0.35,
#         random_state = 42)


# X = np.concatenate((X, A))
# y_true = np.concatenate((y_true, B))


scatter = plt.scatter(
    X[:,0], X[:,1],
    s=70,
    c=y_true,
    cmap="viridis",
    alpha=0.8,
    edgecolors="black"
)

plt.title("Точечная диаграмма", fontsize=16)
plt.xlabel("X1")
plt.ylabel("X2")
plt.grid(True, alpha=0.3)

plt.tight_layout()
plt.show(block = False)

sc = StandardScaler()
X_S = sc.fit_transform(X)

dbscan = DBSCAN(
    eps=0.25,
    min_samples=5
)

dbscan.fit(X_S)

labels = dbscan.labels_
un_labels = np.unique(labels)
print(un_labels)

scatter2 = plt.scatter(
    X[:, 0],
    X[:, 1],
    c=labels,
    cmap='viridis',
    s=50
)

handles, labels = scatter2.legend_elements()
plt.legend(handles, labels, title="Классы")

plt.show()