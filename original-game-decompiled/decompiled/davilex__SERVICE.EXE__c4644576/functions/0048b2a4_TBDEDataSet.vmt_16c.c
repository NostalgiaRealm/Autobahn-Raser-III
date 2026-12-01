
/* ==== TBDEDataSet.vmt_16c @ 0048b2a4 ==== 
 * signature: undefined __register TBDEDataSet.vmt_16c(int * param_1, char param_2)
 * body: 0048b2a4-0048b34a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_16c(int *param_1,char param_2)

{
  undefined1 *puVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *in_FS_OFFSET;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 *local_c;
  undefined4 local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_20;
  puVar1 = &stack0xfffffffc;
  if (param_1[0x5a] == 0) {
    iVar3 = (**(code **)(*param_1 + 0x250))();
    param_1[0x5a] = iVar3;
    puVar1 = puStack_18;
  }
  puStack_18 = puVar1;
  if (param_1[0x5a] == 0) {
    FUN_00486d5c('\x01');
    FUN_004065fc((undefined4 *)PTR_PTR_005245d4,(int *)&local_c);
    piVar4 = FUN_0040cdec((int *)&DAT_00484d2c,'\x01',local_c);
    FUN_00403954(piVar4);
  }
  iVar3 = param_1[0x5a];
  sVar2 = thunk_FUN_0048135d(iVar3);
  if (sVar2 == 0) {
    FUN_0048b960((int)param_1,local_8);
  }
  TDataSet_vmt_16c(param_1,param_2);
  *in_FS_OFFSET = iVar3;
  pcStack_20 = FUN_0048b352;
  FUN_00403ed8((int *)&local_c);
  return;
}


