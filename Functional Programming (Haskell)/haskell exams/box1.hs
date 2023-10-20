-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let [wStr,hStr,dStr] = words input
    let w = read wStr :: Int
    let h = read hStr :: Int
    let d = read dStr :: Int
    let a = area w h d
    let v = volume w h d
    putStrLn ("The volume of a " ++ show w ++ " by " ++ show h ++ " by " ++ show d ++ " box is " ++ show v ++ ".")
    putStrLn ("The surface area of a " ++ show w ++ " by " ++ show h ++ " by " ++ show d ++ " box is " ++ show a ++ ".")


area :: Int -> Int -> Int -> Int
area w h d = 2*(w*h) + 2*(h*d) + 2*(d*w)

volume :: Int -> Int -> Int -> Int
volume w h d = w * h * d