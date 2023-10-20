-- 2023 Josef Norling

main :: IO ()
main = do
   input <- getLine
   let n = read input
   putStrLn (oddeven n) 

oddeven :: Int -> String
oddeven n = 
    if n `mod` 2 == 0 
    then "even" 
    else "odd" 