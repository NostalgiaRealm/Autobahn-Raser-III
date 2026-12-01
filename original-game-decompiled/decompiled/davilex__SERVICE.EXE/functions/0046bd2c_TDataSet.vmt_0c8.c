
/* ==== TDataSet.vmt_0c8 @ 0046bd2c ==== 
 * signature: undefined TDataSet.vmt_0c8(void)
 * body: 0046bd2c-0046bd8f;0046bd97-0046bd9a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_0c8(int *param_1)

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
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  piStack_8 = param_1;
  (**(code **)(*param_1 + 0x3c))();
  *in_FS_OFFSET = uStack_18;
  *(undefined1 *)((int)piStack_8 + 0x8d) = uStack_9;
  return;
}


