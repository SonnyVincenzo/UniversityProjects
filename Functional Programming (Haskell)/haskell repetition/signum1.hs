-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let n = read input
    putStrLn (signum1 n)

signum1 :: Int -> String
signum1 n
    | n > 0 = "positive"
    | n < 0 = "negative"
    | otherwise = "zero"

