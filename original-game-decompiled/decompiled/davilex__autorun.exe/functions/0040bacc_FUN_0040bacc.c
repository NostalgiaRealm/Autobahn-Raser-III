
/* ==== FUN_0040bacc @ 0040bacc ==== 
 * signature: undefined FUN_0040bacc(void)
 * body: 0040bacc-0040bb4c
 */

void FUN_0040bacc(int *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_18 = &UNK_0040bb4d;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < 0) || (puVar2 = &stack0xfffffffc, 0x7ffffff < param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_004103b8,&iStack_8);
    (**(code **)(*param_1 + 4))(*param_1,iStack_8,param_2);
    puVar2 = puStack_14;
  }
  puStack_14 = puVar2;
  if (param_1[3] < param_2) {
    FUN_0040ba58(param_1,param_2);
  }
  iVar1 = param_1[2];
  if (iVar1 < param_2) {
    FUN_00402730((undefined4 *)(param_1[1] + iVar1 * 4),(param_2 - iVar1) * 4,0);
  }
  param_1[2] = param_2;
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_0040bb54;
  puStack_18 = (undefined *)0x40bb4c;
  FUN_00403358(&iStack_8);
  return;
}


