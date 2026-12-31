
/**
 * @param {Array<Function>} functions
 * @return {Promise}
 */
var promiseAll = function(functions) {
    return new Promise((resolve, reject) => {
        let result = [];
        let count = 0;

        if (functions.length === 0) {
            resolve(result);
            return;
        }

        functions.forEach((fn, index) => {
            fn().then(value => {
                result[index] = value;
                count++;

                if (count === functions.length) {
                    resolve(result);
                }
            }).catch(reject);
        });
    });
};

/**
 * const promise = promiseAll([() => new Promise(res => res(42))])
 * promise.then(console.log); // [42]
 */