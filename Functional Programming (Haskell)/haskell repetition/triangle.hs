-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

triangleSidesType :: Int -> Int -> Int -> String
triangleSidesType x y z 
    | x == y && y == z = "equilateral"
    | x == y || y == z || x == z = "isosceles"
    | otherwise = "scalene"

triangleAngleType :: Int -> Int -> Int -> String
triangleAngleType x y z
    | x^2 + y^2 == z^2 || x^2 + z^2 == y^2 || y^2 + z^2 == x^2 = "right"
    | x^2 + y^2 < z^2  || x^2 + z^2 < y^2  || y^2 + z^2 < x^2  = "obtuse"
    | otherwise = "acute"

isTrianglePossible :: Int -> Int -> Int -> Bool 
isTrianglePossible x y z = x + y > z && x + z > y && y + z > x 

io :: String -> String
io s 
    |impossibleornah = (triangleSidesType x y z) ++ " " ++ (triangleAngleType x y z)
    |otherwise = "impossible"
    where 
    [xStr,yStr,zStr] = words s
    x = read xStr :: Int    
    y = read yStr :: Int    
    z = read zStr :: Int
    impossibleornah = isTrianglePossible x y z
