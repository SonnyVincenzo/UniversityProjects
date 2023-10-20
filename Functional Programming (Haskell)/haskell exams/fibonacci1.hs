-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let n = read input :: Int
    print (fibonacci n)

fibonacci :: Int -> Int
fibonacci 0 = 0
fibonacci 1 = 1
fibonacci n = fibonacci (n-1) + fibonacci (n-2)