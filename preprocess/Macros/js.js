const car = {
    make : 'Tesla',
    model : 'Model X',
    start : function(){
        console.log("Car Started");
        
    }
}

car.start()

const propName = 'make'
console.log(car[propName])
