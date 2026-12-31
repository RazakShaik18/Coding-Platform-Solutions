/**
 * @param {Object} context
 * @param {Array} args
 * @return {null|boolean|number|string|Array|Object}
 */

Function.prototype.callPolyfill = function(context, ...args) {
    context = context || globalThis;

    let fn = this;

    let key = Symbol();

    context[key] = fn;

    let result = context[key](...args);

    delete context[key];

    return result;
};


/**
 * function increment() { this.count++; return this.count; }
 * increment.callPolyfill({count: 1}); // 2
 */