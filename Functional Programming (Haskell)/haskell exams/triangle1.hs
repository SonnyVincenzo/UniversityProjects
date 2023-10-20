-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let [xStr,yStr,zStr] = words input
    let x = read xStr :: Int
    let y = read yStr :: Int
    let z = read zStr :: Int
    if impossibleornah x y z
    then putStrLn (triangle x y z)
    else putStrLn "impossible"

triangle :: Int -> Int -> Int -> String
triangle x y z 
    | x == y && y == z && x == z = "equilateral"
    | x == y || y == z || x == z = "isosceles"
    | otherwise = "scalene"

impossibleornah :: Int -> Int -> Int -> Bool
impossibleornah x y z = x + y > z && y + z > x && x + z > y