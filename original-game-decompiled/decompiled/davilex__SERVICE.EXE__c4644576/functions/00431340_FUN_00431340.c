
/* ==== FUN_00431340 @ 00431340 ==== 
 * signature: undefined __register FUN_00431340(int * param_1, int param_2)
 * body: 00431340-00431357
 */

void FUN_00431340(int *param_1,int param_2)

{
  if (param_2 != param_1[0x16]) {
    FUN_0043130c(param_1);
    param_1[0x16] = param_2;
  }
  return;
}


