# Write your MySQL query statement below
select w1.id as id
from Weather w1
join Weather w2
on w1.recordDate - INTERVAL 1 DAY = w2.recordDate
where w1.temperature > w2.temperature;
