-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

replace :: String -> Int -> Char -> String
replace s n c 
    | n < 0 || n >= length s = s
    | otherwise = take n s ++ [c] ++ drop (n+1) s 


io :: String -> String
io string = replace s n c
    where
    [s,nStr,[c]] = words string
    n = read nStr :: Int 

