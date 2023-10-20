-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

order :: Int -> Int -> String
order x y 
    | x < y = "Yes"
    | otherwise = "No"

io :: String -> String
io s = order x y 
    where
    [xStr,yStr] = words s 
    x = read xStr :: Int
    y = read yStr :: Int