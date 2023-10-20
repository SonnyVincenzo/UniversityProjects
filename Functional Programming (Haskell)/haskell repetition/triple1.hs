-- 2023 Josef Norling

main :: IO ()
main = do
    n <- readLn :: IO Int
    print (triple n) 

triple :: Int -> Int
triple n = n * 3