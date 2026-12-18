# Write your MySQL query statement below
select round(sum(tiv_2016) , 2) as tiv_2016
from Insurance 
where tiv_2015 IN (
    SELECT tiv_2015 
    from Insurance
    group by tiv_2015
    having count(*) > 1
)
AND (lat , lon) IN (
    SELECT lat , lon
    from Insurance 
    group by lat , lon
    having count(*) = 1
);