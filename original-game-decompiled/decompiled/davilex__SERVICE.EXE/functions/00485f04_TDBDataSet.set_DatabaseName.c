
/* ==== TDBDataSet.set_DatabaseName @ 00485f04 ==== 
 * signature: undefined __register TDBDataSet.set_DatabaseName(int * param_1, uint * param_2)
 * body: 00485f04-00485f95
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
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  bVar1 = (*(byte *)(param_1 + 8) & 2) == 0;
  if (bVar1) {
    FUN_004041bc((uint *)param_1[0x84],param_2);
    if (!bVar1) {
      (**(code **)(*param_1 + 0x44))();
      if (param_1[0x83] != 0) {
        FUN_00406310((undefined4 *)PTR_PTR_0050a658,(int *)&local_8);
        FUN_004632bc(local_8,(int)param_1);
      }
      FUN_00403e84(param_1 + 0x84,param_2);
      (**(code **)(*param_1 + 0x5c))(param_1,8,0);
    }
  }
  else {
    pcStack_14 = (code *)&stack0xfffffffc;
    FUN_00403e84(param_1 + 0x84,param_2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00485f9d;
  pcStack_18 = (code *)0x485f95;
  FUN_00403e30((int *)&local_8);
  return;
}


