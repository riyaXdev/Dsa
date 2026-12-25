# Write your MySQL query statement below
with cte as(
    select count(*) as cnt 
    from Orders
    group by customer_number
)
select customer_number
from Orders
group by customer_number
having count(customer_number) = (select max(cnt) from cte);