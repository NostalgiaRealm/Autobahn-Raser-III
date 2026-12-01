
/* ==== FUN_0048c670 @ 0048c670 ==== 
 * signature: int __register FUN_0048c670(int * param_1)
 * body: 0048c670-0048c6ac
 */

int FUN_0048c670(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  iVar1 = FUN_0048c568(param_1);
  iVar1 = FUN_0048a690(iVar1,extraout_EDX,extraout_ECX);
  iVar1 = FUN_00488594(iVar1);
  uVar2 = iVar1 + 0x8000;
  if (0xffff < uVar2) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  return uVar2 - 0x8000;
}


