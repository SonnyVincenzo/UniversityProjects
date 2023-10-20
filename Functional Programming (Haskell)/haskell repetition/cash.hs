-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

banknotes :: [Int]
banknotes = [1,2,5,10,20,50,100]

cash ::Int -> [(Int,Int)]
cash x = x `div` banknotes 


io :: String -> String
io s = cash x
    where
    xStr = read s
    x = read xStr :: Int

