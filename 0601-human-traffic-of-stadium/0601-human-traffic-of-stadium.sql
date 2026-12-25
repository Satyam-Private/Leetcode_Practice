
WITH cte AS (
    SELECT
        *,
        ROW_NUMBER() OVER(ORDER BY id) AS rn
    FROM Stadium
    WHERE people >= 100
),

grouped_data AS (
    SELECT
        *,
        COUNT(*) OVER(
            PARTITION BY id - rn
        ) AS group_count
    FROM cte
)

SELECT
    id,
    visit_date,
    people
FROM grouped_data
WHERE group_count >= 3
ORDER BY visit_date;
