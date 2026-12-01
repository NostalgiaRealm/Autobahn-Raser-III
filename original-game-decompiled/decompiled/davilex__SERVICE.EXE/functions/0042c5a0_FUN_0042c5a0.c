
/* ==== FUN_0042c5a0 @ 0042c5a0 ==== 
 * signature: undefined __register FUN_0042c5a0(int param_1, int param_2)
 * body: 0042c5a0-0042c614
 */

void FUN_0042c5a0(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  HANDLE local_14;
  ushort local_e;
  HANDLE local_c;
  int local_8;
  
  pcStack_1c = (code *)0x42c5b4;
  local_8 = param_1;
  FUN_0042c248(param_1);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_0042c200(local_8);
  local_14 = (HANDLE)0x0;
  FUN_0041eb70(param_2,&local_e,&local_c,&local_14);
  SetClipboardData((uint)local_e,local_c);
  if (local_14 != (HANDLE)0x0) {
    SetClipboardData(9,local_14);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0042c61c;
  pcStack_20 = (code *)0x42c614;
  FUN_0042c21c(local_8);
  return;
}


