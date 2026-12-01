
/* ==== FUN_0043c010 @ 0043c010 ==== 
 * signature: undefined __register FUN_0043c010(int param_1)
 * body: 0043c010-0043c035
 */

void FUN_0043c010(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar1 = FUN_00436fac(*(int *)(param_1 + 0x14));
    if (0 < iVar1) {
      FUN_0043a904(param_1,0,extraout_ECX);
    }
  }
  return;
}


