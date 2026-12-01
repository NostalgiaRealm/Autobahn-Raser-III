
/* ==== TDataSet.dyn_fffd @ 0046a250 ==== 
 * signature: undefined TDataSet.dyn_fffd(void)
 * body: 0046a250-0046a2d1
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDataSet_dyn_fffd(int param_1,int param_2,undefined4 param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00464884(*(int *)(param_1 + 0x24));
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00464804(*(int *)(param_1 + 0x24),iVar3);
      if (*(int *)(iVar2 + 4) == param_2) {
        (*param_4)(param_5,iVar2);
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_00464884(*(int *)(param_1 + 0x28));
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00464804(*(int *)(param_1 + 0x28),iVar3);
      if (*(int *)(iVar2 + 4) == param_2) {
        (*param_4)(param_5,iVar2);
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


