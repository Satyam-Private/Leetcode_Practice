# Write your MySQL query statement below
with counts as (
    select customer_number , count(order_number) as freq
    from Orders
    group by customer_number 
)
select customer_number
from counts 
where freq = (select max(freq) from counts)
