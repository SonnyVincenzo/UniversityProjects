-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let n = read input 
    countdown n 

countdown :: Int -> IO ()
countdown n | n > 0      = do print n
                              countdown (n-1)
            | otherwise  = do putStrLn "Go!"