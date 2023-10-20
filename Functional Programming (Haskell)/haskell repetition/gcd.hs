-- 2023 Josef Norling

import Prelude hiding (gcd)


main :: IO ()
main = interact $ unlines . map (show . io) . lines

gcd :: Int -> Int -> Int
gcd m 0 = m
gcd 0 n = n
gcd m n = gcd n (m `mod` n)

io :: String -> Int
io s = gcd m n
    where
    [mStr, nStr] = words s
    m = read mStr :: Int
    n = read nStr :: Int

