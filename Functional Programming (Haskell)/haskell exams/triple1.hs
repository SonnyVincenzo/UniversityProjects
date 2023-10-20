-- 2023 Josef Norling

main :: IO ()
main = do
    x <- readLn :: IO Int
    print (triple x)

triple :: Int -> Int
triple x = x * 3