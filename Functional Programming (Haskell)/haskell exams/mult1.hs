-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let [xStr,yStr,zStr] = words input
    let x = read xStr :: Int
    let y = read yStr :: Int
    let z = read zStr :: Int 
    print (mult x y z)  

mult :: Int -> Int -> Int -> Int
mult x y z = x * y * z
