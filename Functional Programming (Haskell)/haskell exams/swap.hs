-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let [x,y] = words input
    putStrLn (y ++ " " ++ x)