-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let x = read input :: Int
    countdown x

countdown :: Int -> IO ()
countdown x | x > 0     = do print x
                             countdown (x-1)
            | otherwise = do putStrLn "Go!"