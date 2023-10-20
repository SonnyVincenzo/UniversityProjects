-- 2023 Josef Norling

main :: IO ()
main = do
    n <- readLn :: IO Int
    print (inc n)

inc :: Int -> Int
inc n = n + 1
