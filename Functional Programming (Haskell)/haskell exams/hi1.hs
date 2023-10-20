-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    putStrLn ("Hello, " ++ input ++ "!")