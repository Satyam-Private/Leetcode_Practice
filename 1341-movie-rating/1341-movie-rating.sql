# Write your MySQL query statement below
(
    select t2.name as results 
from MovieRating as t1 
join Users as t2 
on t1.user_id = t2.user_id 
group by t1.user_id 
order by count(*) desc, t2.name
limit 1
)

union all

(
    select t2.title as results
from MovieRating as t1 
join Movies as t2
on t1.movie_id = t2.movie_id
where t1.created_at >= '2020-02-01' and 
t1.created_at < '2020-03-01'
group by t1.movie_id
order by avg(t1.rating) desc , t2.title
limit 1
)
