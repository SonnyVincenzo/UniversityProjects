-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map index . lines

index :: String -> String
index c = [s !! n]
    where
    [s, nStr] = words c
    n = read nStr :: Int
