let n=4;
console.log("Star pattern")
for(let i=0; i<n; i++){
    for(let j=0; j<=i; j++){
        process.stdout.write(`${j+1}`+" ");
    }
    console.log('\n');
}
