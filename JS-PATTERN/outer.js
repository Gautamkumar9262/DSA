let n=4
for(let i=0; i<n; i++){
    for(let j=0; j<n+2; j++){
        if(i==0 || j==0 || i==3 || j==5){
            process.stdout.write("* ");
        }
        else{
            process.stdout.write("  ");
        }
    }
    console.log('  ')
}