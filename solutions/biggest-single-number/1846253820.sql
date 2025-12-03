# Write your MySQL query statement below
#method 2
select max(T.num) as num
from (select num
from MyNumbers
group by num
having count(num) = 1
) T;