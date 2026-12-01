
/* ==== FUN_0042c624 @ 0042c624 ==== 
 * signature: undefined FUN_0042c624(void)
 * body: 0042c624-0042c698
 */

void FUN_0042c624(int param_1,int *param_2)

{
  int *in_FS_OFFSET;
  int iStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  HANDLE pvStack_14;
  ushort uStack_e;
  HANDLE pvStack_c;
  int iStack_8;
  
  puStack_1c = (undefined1 *)0x42c638;
  iStack_8 = param_1;
  FUN_0042c248(param_1);
  puStack_20 = &UNK_0042c699;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_0042c200(iStack_8);
  pvStack_14 = (HANDLE)0x0;
  (**(code **)(*param_2 + 0x5c))(param_2,&uStack_e,&pvStack_c);
  SetClipboardData((uint)uStack_e,pvStack_c);
  if (pvStack_14 != (HANDLE)0x0) {
    SetClipboardData(9,pvStack_14);
  }
  *in_FS_OFFSET = (int)&pvStack_14;
  puStack_20 = &UNK_0042c6a0;
  iStack_24 = 0x42c698;
  FUN_0042c21c(iStack_8);
  return;
}


