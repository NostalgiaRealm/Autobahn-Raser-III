
/* ==== FUN_004090f0 @ 004090f0 ==== 
 * signature: undefined __register FUN_004090f0(int param_1, int * param_2)
 * body: 004090f0-00409120
 */

void FUN_004090f0(int param_1,int *param_2)

{
  uint uVar1;
  
  for (uVar1 = FUN_004040ac(param_1); (0 < (int)uVar1 && (*(byte *)(param_1 + -1 + uVar1) < 0x21));
      uVar1 = uVar1 - 1) {
  }
  FUN_004042b0(param_1,1,uVar1,param_2);
  return;
}


