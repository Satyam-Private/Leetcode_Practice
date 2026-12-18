# Write your MySQL query statement below
update Salary 
set sex = 
CASE sex
 WHEN 'm' then 'f'
 WHEN  'f' then 'm'
END; 