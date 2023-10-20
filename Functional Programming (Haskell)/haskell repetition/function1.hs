
-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let [x1, y1, x2, y2] = map read (words input) :: [Double]
    let (a, b) = calculatefunction x1 y1 x2 y2
    putStrLn ("f(x) = " ++ show a ++ "*x + " ++ show b)

calculatefunction :: Double -> Double -> Double -> Double -> (Double, Double)
calculatefunction x1 y1 x2 y2 =
    let a = (y2 - y1) / (x2 - x1)
        b = y1 - a * x1
    in (a,b)