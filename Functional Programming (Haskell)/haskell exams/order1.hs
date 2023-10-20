-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let [xStr,yStr] = words input
    let x = read xStr :: Int
    let y = read yStr :: Int
    putStrLn (order x y)

order :: Int -> Int -> String
order x y = if y > x
            then "Yes"
            else "No"