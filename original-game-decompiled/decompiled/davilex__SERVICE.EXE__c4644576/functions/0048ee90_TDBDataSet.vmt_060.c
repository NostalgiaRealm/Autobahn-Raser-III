
/* ==== TDBDataSet.vmt_060 @ 0048ee90 ==== 
 * signature: undefined TDBDataSet.vmt_060(void)
 * body: 0048ee90-0048eeec
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDBDataSet_vmt_060(int *param_1)

{
  undefined1 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x48eeac;
  uVar1 = (**(code **)(*param_1 + 0x268))(param_1,10,1);
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0048eef4;
  uStack_18 = 0x48eeec;
  (**(code **)(*param_1 + 0x268))(param_1,10,CONCAT31((int3)((uint)&stack0xfffffffc >> 8),uVar1));
  return;
}


