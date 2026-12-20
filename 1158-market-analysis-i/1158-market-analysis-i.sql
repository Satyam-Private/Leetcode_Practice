select t1.user_id as buyer_id,
       t1.join_date,
       count(t2.order_id) as orders_in_2019
from Users as t1
left join Orders as t2
  on t1.user_id = t2.buyer_id
 and t2.order_date >= '2019-01-01'
 and t2.order_date <  '2020-01-01'
group by t1.user_id, t1.join_date;