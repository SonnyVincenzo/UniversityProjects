-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

timetable :: String -> Int
timetable hhmm =
    let (hh, ':' :mm) = break (== ':') hhmm
    in read hh * 60 + read mm

conflictornah :: Int -> Int -> Int -> Int -> Bool
--conflictornah x y z a = x < y && y < z && z < a 
conflictornah x y z a = if x < z then y < z else a < x

--righttimeornah :: Int -> Int -> Int -> Int -> Bool
--righttimeornah x y z a = x < 00 && x > 23 && y < 00 && y > 23 && z < 00 && z > 23 && a < 00 && a > 23
                
io :: String -> String
io s
    | okornah = "ok"
    | otherwise = "conflict"
    where
    [x,y,z,a] = map timetable (words s)
    okornah = conflictornah x y z a
