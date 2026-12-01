
/* ==== FUN_004698c4 @ 004698c4 ==== 
 * signature: undefined __register FUN_004698c4(int param_1, int * param_2)
 * body: 004698c4-0046992e
 */

void FUN_004698c4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = FUN_00464884(param_1);
  *param_2 = *param_2 + iVar1;
  iVar1 = FUN_00464884(param_1);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_00464804(param_1,iVar4);
      if (*(char *)(iVar2 + 0x30) == '\x1a') {
        piVar3 = (int *)FUN_00464804(param_1,iVar4);
        piVar3 = (int *)FUN_004033b0(piVar3,(int)&PTR_TPersistent_vmt_000_004624f8);
        iVar2 = (**(code **)(*piVar3 + 200))();
        FUN_004698c4(iVar2,param_2);
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


