-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

age :: String -> Int -> String
age n a = n ++ " is " ++ show a ++ " years old."

io :: String -> String
io s = age n a
    where
    [n,aStr] = words s
    a = read aStr :: Int