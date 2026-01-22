function myPromise() {
  return new Promise((resolve) => {
    setTimeout(() => {
      resolve("Task Complete!");
    }, 2000);
  });
}

async function run() {
  console.log("Start");
  let result = await myPromise();
  console.log(result);
  console.log("End");
}

run();
