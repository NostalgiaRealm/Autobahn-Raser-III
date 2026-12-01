
/* ==== FUN_00409510 @ 00409510 ==== 
 * signature: undefined __register FUN_00409510(int param_1, int * param_2)
 * body: 00409510-00409540
 */

void FUN_00409510(int param_1,int *param_2)

{
  uint uVar1;
  
  for (uVar1 = FUN_00404174(param_1); (0 < (int)uVar1 && (*(byte *)(param_1 + -1 + uVar1) < 0x21));
      uVar1 = uVar1 - 1) {
  }
  FUN_0040437c(param_1,1,uVar1,param_2);
  return;
}


