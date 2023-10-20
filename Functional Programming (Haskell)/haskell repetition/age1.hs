-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let [n, a] = words input
    putStrLn (n ++ " is " ++ a ++ " years old.")