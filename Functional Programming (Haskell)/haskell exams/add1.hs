-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let [xStr,yStr] = words input
    let x = read xStr :: Int
    let y = read yStr :: Int
    print (add x y)

add :: Int -> Int -> Int
add x y = x + y

