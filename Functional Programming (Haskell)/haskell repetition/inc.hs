-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

inc :: Int -> Int
inc x = x + 1

io :: String -> String
io s = show (inc x)
    where 
    x = read s :: Int