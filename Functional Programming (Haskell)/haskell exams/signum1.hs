-- 2023 Josef Norling

main :: IO ()
main = do 
    input <- getLine
    let x = read input
    putStrLn (signum1 x)

signum1 :: Int -> String
signum1 x 
    | x > 0 = "positive"
    | x < 0 = "negative"
    | otherwise = "zero"