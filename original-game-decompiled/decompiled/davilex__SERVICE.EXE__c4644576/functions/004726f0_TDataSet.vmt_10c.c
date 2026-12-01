
/* ==== TDataSet.vmt_10c @ 004726f0 ==== 
 * signature: undefined __register TDataSet.vmt_10c(int param_1)
 * body: 004726f0-0047271d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_10c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00469c18(*(int *)(param_1 + 0x24));
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_00469b98(*(int *)(param_1 + 0x24),iVar3);
      (**(code **)(*piVar2 + 0x3c))();
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


