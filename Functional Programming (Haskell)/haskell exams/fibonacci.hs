-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

fibonacci :: Int -> Int -> Int -> Int
fibonacci a b 0 = 0
fibonacci a b 1 = b
fibonacci a b 2 = (a + b)
fibonacci a b n = fibonacci b (a + b) (n - 1)

io :: String -> String
io s = show (fibonacci 0 1 n)
    where
    [nStr] = words s 
    n = read nStr :: Int