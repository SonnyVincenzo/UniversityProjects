-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

index :: String -> Int -> String
index s n = [s !! n]

io :: String -> String
io c = index s n 
    where
    [s,nStr] = words c
    n = read nStr :: Int



