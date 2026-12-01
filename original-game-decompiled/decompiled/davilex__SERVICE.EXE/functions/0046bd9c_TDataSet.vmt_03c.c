
/* ==== TDataSet.vmt_03c @ 0046bd9c ==== 
 * signature: undefined __register TDataSet.vmt_03c(int * param_1, int param_2)
 * body: 0046bd9c-0046bdf0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_03c(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param_1[0x15] = param_2;
  if (*(char *)((int)param_1 + 0x8d) != '\v') {
    (**(code **)(*param_1 + 0x4c))(param_1,param_2);
    iVar1 = FUN_00464884(param_1[9]);
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        piVar2 = (int *)FUN_00464804(param_1[9],iVar3);
        if (*(char *)((int)piVar2 + 0x32) == '\x02') {
          FUN_00464d20(piVar2);
        }
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  (**(code **)(*param_1 + 0xa8))();
  return;
}


