
/* ==== FUN_004ca508 @ 004ca508 ==== 
 * signature: undefined __register FUN_004ca508(int param_1, int * param_2)
 * body: 004ca508-004ca55d
 */

void FUN_004ca508(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_ECX;
  int *piVar3;
  
  FUN_00403f2c(param_2,*(undefined4 **)(param_1 + 0x24));
  iVar1 = FUN_00404460((char *)FUN_004ca568,(char *)*param_2);
  if (0 < iVar1) {
    uVar2 = iVar1 - 1;
    piVar3 = param_2;
    if (SBORROW4(iVar1,1)) {
      thunk_FUN_00402868((uint)param_2);
      uVar2 = extraout_ECX;
    }
    FUN_0040437c(*param_2,1,uVar2,piVar3);
  }
  return;
}


