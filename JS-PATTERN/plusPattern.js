let n=5
let mid=2
for(let i=0; i<n; i++){
    for(let j=0; j<n; j++){
        if(i==mid || j==mid){
        process.stdout.write("* ");
        }
        else{
            process.stdout.write("  ");          
        }
    }
    console.log(' ');
    
}