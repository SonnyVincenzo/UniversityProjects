-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map index . lines

index :: Int -> Int
index c = [list !! n]

io :: String -> String
io s = (list)


{-
    where
    (headlistStr : list, [nStr]) = words c
    n = read nStr :: Int
    headlist = read headlistStr :: Int
    restoflist = unwords (take headlist list)
    -}