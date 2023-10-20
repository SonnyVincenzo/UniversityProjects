-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

digitCount :: Int -> Int -> Int
digitCount d x = [d !! x]


io :: String -> String
io s = show (digitCount d x)
    where
    [dStr,xStr] = words s
    d = read dStr :: Int
    x = read xStr :: Int