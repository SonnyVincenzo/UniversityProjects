-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let [x, y] = map read (words input) :: [Int]
    seq1 x y

seq1 :: Int -> Int -> IO ()
seq1 x y 
    | x > y     = return ()
    | otherwise = do
        print x
        seq1 (x + 1) y
