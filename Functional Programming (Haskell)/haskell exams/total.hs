-- 2023 Josef Norling

main :: IO ()
main = do
    input <- readLn :: IO Int
    n <- total1 input
    let total1 = sum n 
    print total1
    

total1 :: Int -> IO [Int]
total1 0 = return []
total1 n = do
    x <- readLn
    xs <- total1 (n - 1)
    return (x:xs)