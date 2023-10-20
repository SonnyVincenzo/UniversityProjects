-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

indexints :: [Int] -> Int -> Int
indexints list index = list !! index

io :: String -> String
io s = show (indexints list index)
    where
    (indexStr:listStr) = words s 
    list = map read listStr :: [Int]
    index = read indexStr :: Int