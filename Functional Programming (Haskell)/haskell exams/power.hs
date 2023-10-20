-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

power :: Int -> Int -> Int
power n 0 = 1
power n p = n ^ p 

io :: String -> String
io s = show (power n p)
    where
    [nStr,pStr] = words s 
    n = read nStr :: Int
    p = read pStr :: Int