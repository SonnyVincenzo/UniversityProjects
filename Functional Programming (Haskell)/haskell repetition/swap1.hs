-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let [n, s] = words input
    putStrLn (s ++ " " ++ n)