# Write your MySQL query statement belo
select player_id,t.event_date as first_login from(
    select * , row_number() over(partition by player_id order by event_date  ) as rnk
    from Activity
)t
where rnk = 1;