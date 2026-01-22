let n=4;
for(let i=1; i<=n; i++){
    for(let j=1; j<=n-i; j++){
        process.stdout.write(" ");
    }
    for(let s=1; s<=i; s++){
        process.stdout.write(`${s}`);
    }
    for(let x=1; x<=i-1; x++){
        process.stdout.write(`${i-x}`);
        
    }
    console.log(' ')
}