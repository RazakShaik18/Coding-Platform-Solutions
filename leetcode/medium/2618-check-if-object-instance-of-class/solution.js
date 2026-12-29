/**
 * @param {*} obj
 * @param {*} classFunction
 * @return {boolean}
 */


var checkIfInstanceOf = function(obj, classFunction) {
    if (obj == null || typeof classFunction !== "function") {
        return false;
    }

    if (typeof obj !== "object" && typeof obj !== "function") {
        obj = Object(obj);
    }

    try {
        return obj instanceof classFunction;
    } catch (e) {
        return false;
    }
};




/**
 * checkIfInstanceOf(new Date(), Date); // true
 */