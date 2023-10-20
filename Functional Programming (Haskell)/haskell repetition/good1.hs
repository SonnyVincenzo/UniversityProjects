-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let n = read input
    putStrLn (good n)

good :: Int -> String
good n 
    | n >= 4 && n <= 11 = "Good morning"
    | n >= 12 && n <= 17 = "Good afternoon"
    | n >= 18 && n <= 23 = "Good evening"
    | otherwise = "Hi"
    