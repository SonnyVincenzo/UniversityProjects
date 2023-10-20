-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let x = read input :: Int
    hello2 x

hello2 :: Int -> IO ()
hello2 x | x > 0    = do putStrLn ("Hello, World!")
                         hello2 (x-1)
         | otherwise = do return ()