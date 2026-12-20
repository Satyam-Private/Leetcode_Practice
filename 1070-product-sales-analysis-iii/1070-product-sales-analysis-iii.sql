# Write your MySQL query statement below
with mapping as (
    select product_id , min(year) as first_year 
from Sales 
group by product_id
)

select t1.product_id , t2.first_year , t1.quantity , t1.price
from Sales as t1 
left join mapping as t2
on t2.product_id = t1.product_id
where t1.year = t2.first_year; 
