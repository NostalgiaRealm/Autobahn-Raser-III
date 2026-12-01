
/* ==== TBDEDataSet.vmt_114 @ 00482620 ==== 
 * signature: undefined __register TBDEDataSet.vmt_114(int * param_1, char param_2)
 * body: 00482620-004826b9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_114(int *param_1,char param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int *in_FS_OFFSET;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 *local_c;
  undefined4 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_24;
  iVar2 = (**(code **)(*param_1 + 500))();
  param_1[0x53] = iVar2;
  if (iVar2 == 0) {
    FUN_0047e89c();
    FUN_00406310((undefined4 *)PTR_PTR_0050a940,(int *)&local_c);
    piVar3 = FUN_0040c920((int *)&DAT_0047d2fc,'\x01',local_c);
    FUN_0040390c(piVar3);
  }
  iVar2 = param_1[0x53];
  sVar1 = thunk_FUN_00476a41(iVar2);
  if (sVar1 == 0) {
    FUN_00482cc8((int)param_1,local_8);
  }
  TDataSet_vmt_114(param_1,param_2);
  *in_FS_OFFSET = iVar2;
  pcStack_24 = FUN_004826c1;
  FUN_00403e30((int *)&local_c);
  return;
}


