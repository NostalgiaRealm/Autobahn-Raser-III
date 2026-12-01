
/* ==== FUN_0043484c @ 0043484c ==== 
 * signature: undefined FUN_0043484c(void)
 * body: 0043484c-0043484f
 */

void FUN_0043484c(char *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  char *pcStack_8;
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  puStack_c = &stack0xfffffffc;
  *(ushort *)(param_1 + 0x44) = *(ushort *)(param_1 + 0x44) | 0x200;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  pcStack_8 = param_1;
  DestroyWindow(*(HWND *)(param_1 + 0x140));
  *in_FS_OFFSET = uStack_14;
  *(ushort *)(pcStack_8 + 0x44) = *(ushort *)(pcStack_8 + 0x44) & 0xfdff;
  return;
}


