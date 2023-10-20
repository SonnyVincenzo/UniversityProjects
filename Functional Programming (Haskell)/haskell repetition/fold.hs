-- 2023 Josef Norling

import Prelude hiding (sum, product)

sum :: Num a => [a] -> a
sum [] = 0
sum (x:xs) = x + sum xs

product :: Num a => [a] -> a
product [] = 1
product (x:xs) = x * product xs

power :: Integral a => [a] -> a
power [] = 1
power (x:xs) = x ^ power xs


