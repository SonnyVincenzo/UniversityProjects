-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

swap :: Int -> String -> String
swap n str = str ++ " " ++ show n

io :: String -> String
io s = swap n str
    where
    [nStr, str] = words s
    n = read nStr :: Int