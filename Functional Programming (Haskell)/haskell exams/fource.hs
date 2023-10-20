-- 2023 Josef Norling

once :: (a -> a) -> a -> a
once f x = f x

twice :: (a -> a) -> a -> a
twice f x = f (f x)

thrice :: (a -> a) -> a -> a
thrice f x = f (f (f x))

fource :: (a -> a) -> a -> a
fource f x = f (f (f (f x)))
