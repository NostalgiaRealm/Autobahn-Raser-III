
/* ==== FUN_004035c0 @ 004035c0 ==== 
 * signature: int * __register FUN_004035c0(int * param_1, char param_2)
 * body: 004035c0-004035ce
 */

int * FUN_004035c0(int *param_1,char param_2)

{
  if (param_2 < '\x01') {
    return param_1;
  }
  (**(code **)(*param_1 + -0x18))();
  return param_1;
}


