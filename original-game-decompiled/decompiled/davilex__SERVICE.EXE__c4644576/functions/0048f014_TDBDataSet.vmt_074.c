
/* ==== TDBDataSet.vmt_074 @ 0048f014 ==== 
 * signature: undefined TDBDataSet.vmt_074(void)
 * body: 0048f014-0048f06e;0048f090-0048f095
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDBDataSet_vmt_074(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x48f030;
  (**(code **)(*param_1 + 0x268))(param_1,10,1);
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  cVar1 = (**(code **)(*param_1 + 0x60))();
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1[0x8b] + 0x60) = 0;
  }
  FUN_0048b0dc(param_1[0x8b]);
  *in_FS_OFFSET = uStack_20;
  return;
}


