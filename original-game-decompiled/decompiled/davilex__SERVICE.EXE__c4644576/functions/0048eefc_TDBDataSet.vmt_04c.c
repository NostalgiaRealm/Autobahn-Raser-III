
/* ==== TDBDataSet.vmt_04c @ 0048eefc ==== 
 * signature: undefined TDBDataSet.vmt_04c(void)
 * body: 0048eefc-0048efa2
 * note: Name source: Delphi VMT slot
 */

/* WARNING: Removing unreachable block (ram,0x0048ef6a) */
/* Name source: Delphi VMT slot */

void TDBDataSet_vmt_04c(int *param_1,int *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x48ef1b;
  uVar1 = (**(code **)(*param_1 + 0x268))(param_1,10,1);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_00403ed8(param_2);
  cVar2 = (**(code **)(*param_1 + 0x60))();
  if (cVar2 == '\0') {
    FUN_00403f2c(param_2,(undefined4 *)&DAT_0048efb8);
  }
  else {
    thunk_FUN_00480a28(*(undefined4 *)(param_1[0x8b] + 0x70));
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0048efaa;
  pcStack_20 = (code *)0x48efa2;
  (**(code **)(*param_1 + 0x268))(param_1,10,uVar1);
  return;
}


