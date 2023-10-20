-- 2023 Josef Norling

main :: IO ()
main = do 
    input <- getLine
    let x = read input
    putStrLn (good x)

good :: Int -> String
good x 
    | x >= 4 && x <= 11 = "Good morning"
    | x >= 12 && x <= 17 = "Good afternoon"
    | x >= 18 && x <= 23 = "Good evening"
    | otherwise = "Hi"