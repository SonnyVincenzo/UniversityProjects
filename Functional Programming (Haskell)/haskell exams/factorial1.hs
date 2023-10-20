-- 2023 Josef Norling 

main :: IO ()
main = do
    n <- readLn
    print (factorial n)

factorial :: Int -> Int
factorial 0 = 1
factorial n = n * factorial (n-1)