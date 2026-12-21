# Write your MySQL query statement below
select e2.name as EMPLOYEE
from Employee e1 
INNER JOIN Employee e2 on e1.id =e2.managerID
where e1.salary<e2.salary