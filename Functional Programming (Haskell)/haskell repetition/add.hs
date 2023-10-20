-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

add :: Int -> Int -> Int
add x y = x + y

io :: String -> String
io s = show (x + y)
    where
    [xStr , yStr] = words s
    x = read xStr :: Int
    y = read yStr :: Int
