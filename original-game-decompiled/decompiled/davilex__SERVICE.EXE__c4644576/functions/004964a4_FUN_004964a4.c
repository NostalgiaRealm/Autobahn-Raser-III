
/* ==== FUN_004964a4 @ 004964a4 ==== 
 * signature: int __register FUN_004964a4(int * param_1)
 * body: 004964a4-004964e0
 */

int FUN_004964a4(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  iVar1 = FUN_00496388(param_1);
  iVar1 = FUN_004942ac(iVar1,extraout_EDX,extraout_ECX);
  iVar1 = FUN_00491a88(iVar1);
  uVar2 = iVar1 + 0x8000;
  if (0xffff < uVar2) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  return uVar2 - 0x8000;
}


