
/* ==== FUN_0040355c @ 0040355c ==== 
 * signature: int * __register FUN_0040355c(int * param_1, char param_2)
 * body: 0040355c-0040356a
 */

int * FUN_0040355c(int *param_1,char param_2)

{
  if (param_2 < '\x01') {
    return param_1;
  }
  (**(code **)(*param_1 + -0x18))();
  return param_1;
}


