-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map dedup . lines

dedup :: String -> String
dedup [] = []
dedup [x] = [x]
dedup (x:y:xs)
     | x == y = dedup (y:xs)
     | otherwise = x : dedup (y:xs)

io :: String -> String
io s = dedup x
    where
    x = s 