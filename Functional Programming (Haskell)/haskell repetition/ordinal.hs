-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

ordinal :: Int -> String
ordinal x = show x

suffix :: Int -> String
suffix x  
    | x `mod` 10 == 1 && x /= 11 = "st"
    | x `mod` 10 == 2 && x /= 12 = "nd"
    | x `mod` 10 == 3 && x /= 13 = "rd"
    | otherwise = "th"

io :: String -> String
io s = (ordinal x) ++ (suffix x)
    where
    x = read s
