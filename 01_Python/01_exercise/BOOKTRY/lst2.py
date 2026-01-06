# cameras = ['Kolda','Nikon','Sony','Cannon','Hasse'];
# messages = "my favorate camera brand is " +cameras[1] +" at moment";
# print(messages);

# cameras.append("Fuji");
# print(cameras);

cameras = []

cameras.append('Nikon')
cameras.append('Sony')
cameras.append('Cannon')
# cameras.insert(0,'Fuji');
print(cameras)

# poped_cameras = cameras.pop(1);
# print(poped_cameras);

removed_cameras = cameras.remove('Sony')
print(cameras)
