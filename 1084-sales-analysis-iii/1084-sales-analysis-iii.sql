# Write your MySQL query statement below
with minMax as (
    select product_id , min(sale_date) as older,
    max(sale_date) as latest
    from Sales
    group by product_id
)
select t1.product_id , t1.product_name
from Product as t1 
left join minMax as t2 
on t1.product_id = t2.product_id
where t2.older between '2019-01-01' 
and '2019-03-31'
and t2.latest between '2019-01-01' 
and '2019-03-31'