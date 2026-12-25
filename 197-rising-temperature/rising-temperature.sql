# Write your MySQL query statement below
select id from(
    select id,temperature,recordDate,
    lag(temperature) over(order by recordDate) as previous_temp,
    lag(recordDate) over(order by recordDate) as previous_date
    from Weather
) t
where t.temperature > t.previous_temp and Datediff(t.recordDate,t.previous_date) = 1;