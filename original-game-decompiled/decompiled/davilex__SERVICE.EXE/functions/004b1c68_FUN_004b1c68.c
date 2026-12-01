
/* ==== FUN_004b1c68 @ 004b1c68 ==== 
 * signature: undefined __register FUN_004b1c68(int param_1, int * param_2)
 * body: 004b1c68-004b1cbd
 */

void FUN_004b1c68(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_ECX;
  int *piVar3;
  
  FUN_00403ec8(param_2,*(int *)(param_1 + 0x24));
  iVar1 = FUN_00404394((char *)FUN_004b1cc8,(char *)*param_2);
  if (0 < iVar1) {
    uVar2 = iVar1 - 1;
    piVar3 = param_2;
    if (SBORROW4(iVar1,1)) {
      thunk_FUN_00402890((uint)param_2);
      uVar2 = extraout_ECX;
    }
    FUN_004042b0(*param_2,1,uVar2,piVar3);
  }
  return;
}


