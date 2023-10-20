-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map repeatlist . lines

repeatlist :: String -> String
repeatlist c = (headlistStr ++ " elements: " ++ restoflist)
    where
    (headlistStr : list) = words c
    headlist = read headlistStr :: Int
    restoflist = unwords (take headlist list)
    