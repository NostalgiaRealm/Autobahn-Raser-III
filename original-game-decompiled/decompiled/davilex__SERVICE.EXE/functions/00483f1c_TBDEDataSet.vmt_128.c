
/* ==== TBDEDataSet.vmt_128 @ 00483f1c ==== 
 * signature: undefined TBDEDataSet.vmt_128(void)
 * body: 00483f1c-0048400c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_128(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint extraout_EDX;
  
  if (param_2 != param_1[0x1c]) {
    if (((int)param_2 < 1) && (-2 < (int)param_2)) {
      TDataSet_vmt_128(param_1,0);
      if (param_2 == 0xffffffff) {
        FUN_0046c13c(param_1);
      }
      else {
        FUN_0046bca0((int)param_1);
        (**(code **)(*param_1 + 0x1e8))(param_1,extraout_EDX & 0xffffff00);
      }
    }
    else {
      FUN_0046bc8c(param_1);
      if (0 < (int)param_2) {
        thunk_FUN_00476106(param_1[0x53]);
      }
      iVar1 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
      if (param_1[0x7a] == 0) {
        puVar2 = FUN_00408de8(0x6000);
        param_1[0x7a] = (int)puVar2;
      }
      param_1[0x76] = iVar1;
      iVar3 = (int)(0x6000 / (ulonglong)*(ushort *)(param_1 + 0x73));
      if (iVar3 < iVar1) {
        param_1[0x76] = iVar3;
      }
      param_1[0x77] = param_1[0x76];
      param_1[0x78] = param_1[0x76];
      param_1[0x79] = 0;
      TDataSet_vmt_128(param_1,iVar1);
      (**(code **)(*param_1 + 0x11c))();
    }
  }
  return;
}


