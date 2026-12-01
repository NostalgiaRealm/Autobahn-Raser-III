
/* ==== TDBDataSet.set_DatabaseName @ 0048eb5c ==== 
 * signature: undefined __register TDBDataSet.set_DatabaseName(int * param_1, uint * param_2)
 * body: 0048eb5c-0048ebf3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDBDataSet_set_DatabaseName(int *param_1,uint *param_2)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  bVar1 = (*(byte *)(param_1 + 8) & 2) == 0;
  if (bVar1) {
    FUN_00404284((uint *)param_1[0x8c],param_2);
    if (!bVar1) {
      (**(code **)(*param_1 + 0x8c))();
      if (param_1[0x8b] != 0) {
        FUN_004065fc((undefined4 *)PTR_PTR_005242e8,(int *)&local_8);
        FUN_004681ec(local_8,(int)param_1);
      }
      FUN_00403f2c(param_1 + 0x8c,param_2);
      (**(code **)(*param_1 + 0xac))(param_1,8,0);
    }
  }
  else {
    pcStack_14 = (code *)&stack0xfffffffc;
    FUN_00403f2c(param_1 + 0x8c,param_2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0048ebfb;
  pcStack_18 = (code *)0x48ebf3;
  FUN_00403ed8((int *)&local_8);
  return;
}


