-- 2023 Josef Norling


data TrafficLight =
    Green | Yellow | Red

instance Show TrafficLight where
    show Green   = "Green"
    show Yellow  = "Yellow"
    show Red     = "Red"

next :: TrafficLight -> TrafficLight
next Green  = Yellow
next Yellow = Red 
next Red    = Green 

prev :: TrafficLight -> TrafficLight
prev Green = Red
prev Yellow = Green
prev Red = Yellow 

instance Eq TrafficLight where
    Green  == Green   = True
    Yellow == Yellow  = True
    Red    == Red     = True
    x == y            = False

valid :: TrafficLight -> TrafficLight -> Bool
valid Green Red    = False
valid Yellow Green = False
valid Red Yellow   = False 
valid Green Yellow = True
valid Red Green    = True
valid Yellow Red   = True
