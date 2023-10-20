-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

firstHalf :: [a] -> [a]
firstHalf xs = take (length xs `div` 2) xs

secondHalf :: [a] -> [a]
secondHalf xs = drop (length xs `div` 2) xs

io :: String -> String
io s = firstHalf s ++ "/" ++ secondHalf s


