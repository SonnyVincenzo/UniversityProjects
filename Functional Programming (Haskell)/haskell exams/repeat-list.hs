-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

repeatlist :: Int -> Int 

io :: String -> String
io s = (nStr ++ " elements: " ++ outputlist)
    where
    (nStr : list) = words s 
    n = read nStr :: Int 
    outputlist = unwords (take n list)
