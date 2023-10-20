-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

mult :: Int -> Int -> Int -> Int
mult x y z = x * y * z

io :: String -> String
io s = show (x * y * z)
    where 
    [xStr , yStr, zStr] = words s
    x = read xStr :: Int
    y = read yStr :: Int
    z = read zStr :: Int
