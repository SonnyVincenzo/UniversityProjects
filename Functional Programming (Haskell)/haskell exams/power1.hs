-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine 
    let [nStr, pStr] = words input
    let n = read nStr :: Int
    let p = read pStr :: Int
    print (power n p)
    
power :: Int -> Int -> Int
power n 0 = 1
power n p = n ^ p
