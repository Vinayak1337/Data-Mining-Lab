# Data Mining Lab

This repository contains data mining lab work, sample datasets, notebooks, and supporting
files used for practicing common data analysis workflows.

## Repository Contents

- `Lab2.ipynb`, `Lab 3.ipynb`, and `Lab_4.ipynb`: lab notebooks for data mining tasks.
- `students.csv`, `data.csv`, `census+data.xlsx`, and `frp sheet.xlsx`: input datasets.
- `Output 2.pdf` and `Output 3.pdf`: exported lab outputs.
- `requirements.txt`: Python package requirements for notebook execution.

## Data Mining Rules

Use the following rules when preparing, analyzing, and validating data mining work:

1. Understand the problem before selecting an algorithm.
   Define the target question, expected output, and success metric before running models.

2. Inspect the dataset before transformation.
   Check column names, data types, missing values, duplicate records, outliers, and invalid
   categories before applying mining techniques.

3. Clean data consistently.
   Handle missing values, normalize inconsistent labels, remove irrelevant columns, and
   document each preprocessing step so results can be reproduced.

4. Split data carefully.
   Use separate training and testing data for predictive tasks. Avoid using test data during
   feature selection, preprocessing decisions, or model tuning.

5. Choose rules with meaningful thresholds.
   For association rule mining, select minimum support and confidence values that match the
   dataset size and business goal. Very low thresholds can produce noisy or misleading rules.

6. Evaluate association rules with multiple measures.
   Do not rely only on confidence. Review support, lift, conviction, and leverage to identify
   rules that are both frequent and useful.

7. Avoid overfitting.
   A model or rule set that performs well only on one dataset may not generalize. Validate
   results on unseen data where possible.

8. Interpret results in context.
   A discovered pattern shows correlation, not always causation. Confirm whether the result
   makes practical sense before using it for decisions.

9. Keep notebooks reproducible.
   Run cells in order, keep required imports near the top, store reusable logic in clear
   functions, and avoid hidden manual steps.

10. Present findings clearly.
    Summarize the dataset, method, important rules or model results, evaluation metrics, and
    limitations in a format that another reader can follow.

## Common Association Rule Terms

- Support: how often an itemset appears in the dataset.
- Confidence: how often the rule is correct when the left-hand side appears.
- Lift: how much more likely the right-hand side is when the left-hand side appears compared
  with its normal frequency.
- Frequent itemset: a group of items that appears together often enough to meet the support
  threshold.

## Running the Notebooks

Install the listed Python dependencies, open the notebooks in Jupyter or a compatible
environment, and run the cells in order.
