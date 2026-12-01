
/* ==== TDataSet.vmt_080 @ 00473b88 ==== 
 * signature: undefined TDataSet.vmt_080(void)
 * body: 00473b88-00473bdf
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_080(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param_1[0x15] = param_2;
  if (*(char *)((int)param_1 + 0x8d) != '\v') {
    (**(code **)(*param_1 + 0x94))(param_1,param_2);
    iVar1 = FUN_00469c18(param_1[9]);
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        piVar2 = (int *)FUN_00469b98(param_1[9],iVar3);
        if (*(char *)((int)piVar2 + 0x36) == '\x02') {
          FUN_0046a090(piVar2);
        }
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  (**(code **)(*param_1 + 0x100))();
  return;
}


