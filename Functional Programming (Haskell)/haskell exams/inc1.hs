-- 2023 Josef Norling

main :: IO ()
main = do
    x <- readLn :: IO Int
    print (inc x)

inc :: Int -> Int
inc x = x + 1