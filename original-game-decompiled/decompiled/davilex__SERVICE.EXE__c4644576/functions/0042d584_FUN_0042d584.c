
/* ==== FUN_0042d584 @ 0042d584 ==== 
 * signature: undefined FUN_0042d584(void)
 * body: 0042d584-0042d5f8
 */

void FUN_0042d584(int param_1,int *param_2)

{
  int *in_FS_OFFSET;
  int iStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  HANDLE pvStack_14;
  ushort uStack_e;
  HANDLE pvStack_c;
  int iStack_8;
  
  puStack_1c = (undefined1 *)0x42d598;
  iStack_8 = param_1;
  FUN_0042d220(param_1);
  puStack_20 = &UNK_0042d5f9;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_0042d1d8(iStack_8);
  pvStack_14 = (HANDLE)0x0;
  (**(code **)(*param_2 + 0x5c))(param_2,&uStack_e,&pvStack_c);
  SetClipboardData((uint)uStack_e,pvStack_c);
  if (pvStack_14 != (HANDLE)0x0) {
    SetClipboardData(9,pvStack_14);
  }
  *in_FS_OFFSET = (int)&pvStack_14;
  puStack_20 = &UNK_0042d600;
  iStack_24 = 0x42d5f8;
  FUN_0042d1f4(iStack_8);
  return;
}


