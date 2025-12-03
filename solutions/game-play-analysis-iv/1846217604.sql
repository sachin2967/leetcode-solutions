# Write your MySQL query statement below
select round(count(*) / (select count(distinct(player_id)) from Activity),2) as fraction
from (select player_id, min(event_date) as event_date
from Activity 
group by player_id) t1
left join Activity a
on t1.player_id = a.player_id
where t1.event_date + interval 1 day = a.event_date;

