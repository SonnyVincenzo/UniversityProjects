-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

factorial :: Int -> Int
factorial 0 = 1
factorial n = n * factorial (n-1)

io :: String -> String
io s = show (factorial n)
    where
    n = read s :: Int
    --n = read nStr :: Int