-- 2023 Josef Norling

main :: IO ()
main = do
    input <- readLn
    print (factorial input)

factorial :: Int -> Int
factorial 0 = 1
factorial input = input * factorial (input-1)