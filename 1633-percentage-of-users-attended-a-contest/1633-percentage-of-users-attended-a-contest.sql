# Write your MySQL query statement below
SELECT b.contest_id ,ROUND(COUNT(b.contest_id)*100/(SELECT COUNT(*) FROM Users),2) as percentage

FROM Users a
INNER JOIN Register  b ON a.user_id = b.user_id
GROUP BY b.contest_id
ORDER BY percentage DESC ,b.contest_id ASC;