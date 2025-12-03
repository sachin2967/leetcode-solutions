# Write your MySQL query statement below
select round(sum(if(t1.order_date = d.customer_pref_delivery_date,1,0))/count(*) * 100,2) as immediate_percentage
from (select customer_id, min(order_date) as order_date
from Delivery
group by customer_id) t1
left join Delivery d 
on t1.customer_id = d.customer_id
and t1.order_date = d.order_date;
