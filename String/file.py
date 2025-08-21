import pickle

# Replace 'pickle.dat' with the actual path to your file
file_path = 'XGBoostClassifier.pickle.dat'

# Open the file
with open(file_path, 'rb') as f:
    # Load the data
    data = pickle.load(f)