# Write your MySQL query statement below
select distinct(num) as ConsecutiveNums from(
    select id,num,
      lead(num) over(order by id ) as next,
      lag(num) over(order by id) as prev
      from Logs 
) as t
where next = num and prev = num;