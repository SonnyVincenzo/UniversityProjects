-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

palindrome :: Int -> Bool
palindrome x = x == read (reverse (show x))

io :: String -> String
io s 
    | palindrome x = s ++ " is palindrome"
    | otherwise = s ++ " is not palindrome"
    where
    x = read s
