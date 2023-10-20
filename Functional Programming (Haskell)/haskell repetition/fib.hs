main :: IO ()
main = interact $ unlines . map io . lines


fibonacci :: Int -> Int
fibonacci n = go n (0,1)
  where
    go !n (!a, !b) | n==0      = a
                   | otherwise = go (n-1) (b, a+b)


io :: String -> String
io s = show (fibonacci n)
    where
    n = read s :: Int