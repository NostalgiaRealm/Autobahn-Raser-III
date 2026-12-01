
/* ==== FUN_0041728c @ 0041728c ==== 
 * signature: undefined __register FUN_0041728c(uint param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041728c-004172df
 */

void FUN_0041728c(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 local_104 [64];
  
  while (0 < (int)param_1) {
    if ((int)param_1 < 0x101) {
      FUN_00415a64(*(int *)(param_4 + -4),local_104,param_1);
      param_1 = 0;
    }
    else {
      FUN_00415a64(*(int *)(param_4 + -4),local_104,0x100);
      param_1 = param_1 - 0x100;
    }
  }
  return;
}


