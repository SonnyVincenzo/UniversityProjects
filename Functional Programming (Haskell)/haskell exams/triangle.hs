-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

isTrianglepossible :: Int -> Int -> Int -> Bool
isTrianglepossible x y z = x + y > z && x + z > y && y + z > x 

triangleSidesType :: Int -> Int -> Int -> String
triangleSidesType x y z
    | x == y && x == z && y == z = "equilateral"
    | x == y || x == z || y == z = "isosceles"
    | otherwise = "scalene"

triangleAngleType :: Int -> Int -> Int -> String
triangleAngleType x y z
    | x^2 + y^2 == z^2 || y^2 + z^2 == x^2 || z^2 + x^2 == y^2 = "right"
    | x^2 + y^2 < z^2 || y^2 + z^2 < x^2 || z^2 + x^2 < y^2 = "obtuse"
    | otherwise = "acute"

io :: String -> String
io s 
    | impossibleornah = (triangleSidesType x y z) ++ " " ++ (triangleAngleType x y z) 
    | otherwise = "impossible" 
    where
    [xStr,yStr,zStr] = words s 
    x = read xStr :: Int
    y = read yStr :: Int
    z = read zStr :: Int
    impossibleornah = (isTrianglepossible x y z)