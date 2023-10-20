-- 2023 Josef Norling

import Data.Char
import System.Environment

main :: IO ()
main = do
    args <- getArgs
    interact (io args)

io :: [String] -> String -> String
io [args] input = encode n xs
    where 
    [nStr, xs] = words input
    n = read nStr :: Int

let2int :: Char -> Int
let2int c = ord c - ord 'a'

int2let :: Int -> Char
int2let n = chr ( ord 'a' + n)

shift :: Int -> Char -> Char
shift n c | isLower c = int2let ((let2int c + n) `mod` 26)
            | otherwise = c

encode :: Int -> String -> String
encode n xs = [shift n x | x <- xs]


--main :: IO ()
--main = interact $ unlines . map io . lines
--
--io s = encode n xs
--    where
--    [nStr,xs] = words s
--    n = read nStr :: Int