
/**
 * @param {Array} arr
 * @param {number} n
 * @return {Array}
 */
var flat = function(arr, n) {
    let result = [];

    function helper(arr, depth) {
        for (let item of arr) {
            if (Array.isArray(item) && depth > 0) {
                helper(item, depth - 1);
            } else {
                result.push(item);
            }
        }
    }

    helper(arr, n);

    return result;
};
