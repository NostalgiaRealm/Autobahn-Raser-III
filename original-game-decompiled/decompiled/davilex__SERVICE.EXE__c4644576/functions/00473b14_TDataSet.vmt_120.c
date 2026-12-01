
/* ==== TDataSet.vmt_120 @ 00473b14 ==== 
 * signature: undefined TDataSet.vmt_120(void)
 * body: 00473b14-00473b7a;00473b82-00473b85
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_120(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  puStack_10 = &stack0xfffffffc;
  if ((param_1[0x17] < 1) && ((char)param_1[0x25] == '\0')) {
    return;
  }
  uStack_9 = *(undefined1 *)((int)param_1 + 0x8d);
  *(undefined1 *)((int)param_1 + 0x8d) = 5;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  piStack_8 = param_1;
  (**(code **)(*param_1 + 0x80))();
  *in_FS_OFFSET = uStack_18;
  *(undefined1 *)((int)piStack_8 + 0x8d) = uStack_9;
  return;
}


