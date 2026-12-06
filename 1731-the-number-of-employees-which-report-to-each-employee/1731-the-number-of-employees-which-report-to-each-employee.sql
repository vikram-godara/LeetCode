# Write your MySQL query statement below
SELECT a.employee_id,a.name,COUNT(b.reports_to) as reports_count ,ROUND(AVG(b.age)) AS average_age

FROM Employees a
INNER JOIN Employees b ON a.employee_id = b.reports_to
GROUP BY a.employee_id, a.name
HAVING COUNT(b.employee_id) >= 1
ORDER BY a.employee_id;