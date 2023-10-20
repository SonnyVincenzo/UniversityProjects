-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map repeat1 . lines

repeat1 :: String -> String
repeat1 s = show x 
    where
    x = read s :: Int
    


