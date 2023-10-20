-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

discount :: String -> Int -> String
discount x n 
    | (x == "student" && n <= 25) = "discount"
    | n < 18 || n >= 65 = "discount"
    | otherwise = "full price"

io :: String -> String
io s = (discount x n)
    where
    [x,nStr] = words s 
    n = read nStr :: Int