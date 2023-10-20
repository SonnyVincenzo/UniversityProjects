-- 2023 Josef Norling
import Text.Printf

main :: IO ()
main = interact $ unlines . map io . lines
    

circumference :: Double -> Double
circumference radius = 2 * pi * radius

area :: Double -> Double
area radius = pi * radius * radius

io :: String -> String
io s = printf "%.2f %.2f" (circumference radius) (area radius)  
    where
    radius = read s

