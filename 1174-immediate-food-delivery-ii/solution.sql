# Write your MySQL query statement below
select round(count(*) * 100 / (select count(distinct customer_id) from delivery), 2) as immediate_percentage from 
(select customer_id from Delivery group by customer_id having min(order_date) = min(customer_pref_delivery_date)) as sub