-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let [x,y] = words input
    putStrLn (x ++ " is " ++ y ++ " years old.")