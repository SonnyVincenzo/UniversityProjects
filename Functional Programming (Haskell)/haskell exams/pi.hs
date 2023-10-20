-- 2023 Josef Norling

import Text.Printf

main :: IO ()
main = interact $ unlines . map io . lines

area :: Double -> Double
area r = r * r * pi 

circumference :: Double -> Double
circumference r = 2 * r * pi

io :: String -> String
io s = printf "%.2f %.2f" (circumference r) (area r)
    where
    r = read s