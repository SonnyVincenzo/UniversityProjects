-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map (show . digitSum . read) . lines

digitSum :: Int -> Int
digitSum 0 = 0
digitSum x = x `mod` 10 + digitSum (x `div` 10)

