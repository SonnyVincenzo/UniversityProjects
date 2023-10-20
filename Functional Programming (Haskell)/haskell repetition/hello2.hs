-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let n = read input
    hello2 n

hello2 :: Int -> IO ()
hello2 n | n > 0     =  do putStrLn "Hello, World!"
                           hello2 (n-1)
         | otherwise =  return ()