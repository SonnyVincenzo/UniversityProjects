-- 2023 Josef Norling

main :: IO ()
main = do
    input <- getLine
    let [bStr, nStr] = words input
    let b = read bStr
    let n = read nStr
    print (power b n)

power :: Int -> Int -> Int
power b 0 = 1  
power b n = b ^ n
