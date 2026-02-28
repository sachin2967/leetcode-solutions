# Write your MySQL query statement below
select employee_id, department_id
from Employee
where primary_flag = 'Y'
union 
((select employee_id, department_id
from Employee)
except
(select e1.employee_id, e1.department_id
from Employee e1, Employee e2
where e1.employee_id = e2.employee_id
    and e1.department_id != e2.department_id))
