-- 2023 Josef Norling

{-
main :: IO ()
main = interact $ unlines . map (show . reverseDigits . read) . lines

reverseDigits :: Int -> Int
reverseDigits = read . reverse . show
-}

main :: IO ()
main = interact $ unlines . map io . lines

reverseDigits :: Int -> Int
reverseDigits x = read (reverse (show x))

io :: String -> String
io s = show (reverseDigits x)
    where
    x = read s
