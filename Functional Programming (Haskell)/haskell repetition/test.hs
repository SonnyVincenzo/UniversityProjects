main :: IO ()
main = interact $ unlines . map io . lines

data Rectangle = Rectangle Int Int

area :: Rectangle -> Int
area (Rectangle x y) = x * y

perimeter :: Rectangle -> Int
perimeter (Rectangle x y) = x * 2 + y * 2

io :: String -> String
io input =
    case words input of
        [xStr, yStr] ->
            let x = read xStr :: Int
                y = read yStr :: Int
                rect = Rectangle x y
            in
            xStr ++ "x" ++ yStr ++ " rectangle, area = " ++ show (area rect) ++ ", perimeter = " ++ show (perimeter rect)
        _ -> "Invalid input format"