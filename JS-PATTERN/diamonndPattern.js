let n=7;
let mid=parseInt((n/2)+1);
let spc=parseInt(n/2);
let str=1;
for(let i=1; i<=n; i++){
        for(let j=1; j<=spc; j++){
            process.stdout.write("  ");
        }
        if(i>=mid){
            spc++;
        }else{
            spc--;

        }
        for(let k=1; k<=str; k++){
            process.stdout.write("* ");
        }
        if(i>=mid){
            str-=2;
        }else{
            str+=2;
        }
        
    console.log(' ')
}