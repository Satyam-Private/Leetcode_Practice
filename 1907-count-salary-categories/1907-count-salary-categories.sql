# Write your MySQL query statement below
with low_salary as (
    select count(account_id) as low_count
    from Accounts 
    where income < 20000
), 
average_sal as (
    select count(account_id) as avg_count
    from Accounts
    where income between 20000 and 50000
), 

high_salary as (
    select count(account_id) as high_count
    from Accounts 
    where income > 50000
)

select "High Salary" as category ,
high_count as accounts_count  from high_salary

union all 

select  "Low Salary" as category , 
low_count as accounts_count from low_salary
union all 
select "Average Salary" as category , 
avg_count as accounts_count  from average_sal 

