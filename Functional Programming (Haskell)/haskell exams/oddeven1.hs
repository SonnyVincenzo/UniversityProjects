-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let x = read input
    putStrLn (oddeven x)
    
oddeven :: Int -> String
oddeven x = if x `mod` 2 == 0 
            then "even"
            else "odd"