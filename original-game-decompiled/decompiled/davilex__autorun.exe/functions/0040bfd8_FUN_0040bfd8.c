
/* ==== FUN_0040bfd8 @ 0040bfd8 ==== 
 * signature: undefined __register FUN_0040bfd8(int * param_1)
 * body: 0040bfd8-0040bfee
 */

void FUN_0040bfd8(int *param_1)

{
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,1);
  }
  param_1[1] = param_1[1] + 1;
  return;
}


