
-- 2023 Josef Norling

import System.Environment
import Data.Char

main :: IO ()
main = interact rot13

rot13 :: String -> String
rot13 = (encode 13)

let2int :: Char -> Int 
let2int c = ord c - ord 'a'

int2let :: Int -> Char
int2let n = chr ( ord 'a' + n)

let2int2 :: Char -> Int
let2int2 c = ord c - ord 'A'

int2let2 :: Int -> Char
int2let2 n = chr (ord 'A' + n)

shift :: Int -> Char -> Char
shift n c | isLower c = int2let ((let2int c + n) `mod` 26)
            | isUpper c = int2let2 ((let2int2 c + n) `mod` 26)
            | otherwise = c

encode :: Int -> String -> String
encode n xs = [shift n x | x <- xs]

{-
let2int2 :: Char -> Int
let2int2 c = ord c - ord 'A'

int2let2 :: Int -> Char
int2let2 n = chr (ord 'A' + n)

shift2 :: Int -> Char -> Char
shift2 n c | isUpper c = int2let2 ((let2int2 c + n) `mod` 26)
            | otherwise = c

encode2 :: Int -> String -> String
encode2 n xs = [shift2 n x | x <- xs]
-}
