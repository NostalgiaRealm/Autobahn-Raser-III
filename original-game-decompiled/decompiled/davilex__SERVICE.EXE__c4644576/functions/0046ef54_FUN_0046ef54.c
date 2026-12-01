
/* ==== FUN_0046ef54 @ 0046ef54 ==== 
 * signature: undefined __register FUN_0046ef54(int param_1, int * param_2)
 * body: 0046ef54-0046efbe
 */

void FUN_0046ef54(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = FUN_00469c18(param_1);
  *param_2 = *param_2 + iVar1;
  iVar1 = FUN_00469c18(param_1);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_00469b98(param_1,iVar4);
      if (*(char *)(iVar2 + 0x34) == '\x1a') {
        piVar3 = (int *)FUN_00469b98(param_1,iVar4);
        piVar3 = (int *)FUN_0040334c(piVar3,(int)&PTR_TPersistent_vmt_000_00466958);
        iVar2 = (**(code **)(*piVar3 + 0xd0))();
        FUN_0046ef54(iVar2,param_2);
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


