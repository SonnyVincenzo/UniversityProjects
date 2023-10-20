-- 2023 Josef Norling

main :: IO ()
main = interact $ unlines . map io . lines

io :: String -> String
io s = "Hello, " ++ s ++ "!"
