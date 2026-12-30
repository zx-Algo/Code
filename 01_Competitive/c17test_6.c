// 计算两个复数之积
struct complex multiply(struct complex x, struct complex y){
    struct  complex ans;
    ans.real = x.real * y.real - x.imag * y.imag;
    ans.imag = x.real * y.imag + y.real * x.imag;
    return ans;
}
