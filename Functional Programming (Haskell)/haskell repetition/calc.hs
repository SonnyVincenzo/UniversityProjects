-- 2023 Josef Norling
import Text.Printf 

main :: IO ()
main = interact $ unlines . map io . lines

calc :: Double -> Double -> String -> Double
calc x y op
    | op == "+" = x + y
    | op == "-" = x - y
    | op == "*" = x * y
    | op == "/" = x / y
    | op == "^" = x ** y
    | otherwise = error "Error you dun goofed XD"

io :: String -> String
io s = printf "%.2f" (calc x y op)
    where
    [xStr, op, yStr] = words s
    x = read xStr :: Double
    y = read yStr :: Double