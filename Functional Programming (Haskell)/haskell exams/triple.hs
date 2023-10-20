-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

triple :: Int -> Int 
triple x = x * 3

io :: String -> String
io s = show (triple x)
    where 
    x = read s :: Int
