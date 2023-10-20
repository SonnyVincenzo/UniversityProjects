-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let [xStr, yStr ,zStr] = words input
    let x = read xStr 
    let y = read yStr 
    let z = read zStr 

    if trianglecheck x y z
        then putStrLn (triangle1 x y z)
        else putStrLn "impossible"

triangle1 :: Int -> Int -> Int -> String
triangle1 x y z
    | x == y && y == z = "equilateral"
    | x == y || y == z || x == z = "isosceles"
    | otherwise = "scalene"

trianglecheck :: Int -> Int -> Int -> Bool
trianglecheck x y z = x + y > z && x + z > y && y + z > x