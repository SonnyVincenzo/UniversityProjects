-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

volume :: Int -> Int -> Int -> Int
volume w h d = w * h * d

area :: Int -> Int -> Int -> Int
area w h d = 2*(h*w) + 2*(w*d) + 2*(h*d)

io :: String -> String
io s = ("The volume of a " ++ show (w) ++ " by " ++ show (h) ++ " by " ++ show (d) ++ " box is " ++ v ++ ".") 
         ++ "\n" ++
       ("The surface area of a " ++ show (w) ++ " by " ++ show (h) ++ " by " ++ show (d) ++ " box is " ++ a ++ ".")
       ++ "\n" ++ ""
    where
    [wStr,hStr,dStr] = words s 
    w = read wStr :: Int 
    h = read hStr :: Int 
    d = read dStr :: Int 
    a = show (area w h d)
    v = show (volume w h d)