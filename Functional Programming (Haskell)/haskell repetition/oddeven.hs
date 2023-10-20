-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

oddeven :: Int -> String
oddeven x 
    | even x = "even"
    | otherwise = "odd"

io :: String -> String
io s = oddeven x
    where
    x = read s :: Int
