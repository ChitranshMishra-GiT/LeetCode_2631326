# Write your MySQL query statement below
select unique_id , name from Employees e left join EmployeeUNI Ep on e.id=Ep.id ;