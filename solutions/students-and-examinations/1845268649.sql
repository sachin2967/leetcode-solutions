# Write your MySQL query statement below
select  t1.student_id, t1.student_name, t1.subject_name, count(e.student_id) as attended_exams
from (select s.student_id, s.student_name, sub.subject_name
from Students s
cross join Subjects sub) t1
left join Examinations e
on t1.student_id = e.student_id
and t1.subject_name = e.subject_name
group by t1.student_id,t1.student_name, t1.subject_name
order by t1.student_id, t1.subject_name;

