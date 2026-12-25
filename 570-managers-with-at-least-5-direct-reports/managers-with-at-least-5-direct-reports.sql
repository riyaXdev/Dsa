# Write your MySQL query statement below
select e.name from(
    select distinct managerId,count(*) over(partition by managerId) as cnt
    from Employee
)t
join Employee e 
on e.id = t.managerId
where t.cnt >= 5