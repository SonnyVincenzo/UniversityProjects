-- 2023 Josef Norling


import Prelude hiding (lcm)

main :: IO ()
main = interact $ unlines . map (show . io) . lines

lcm :: Int -> Int -> Int
lcm 0 0 = 0
lcm 0 n = n
lcm m n = (m * n) `div` (gcd m n)


io :: String -> Int
io s = lcm m n
    where
    [mStr,nStr] = words s
    m = read mStr :: Int
    n = read nStr :: Int