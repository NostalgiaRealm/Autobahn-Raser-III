
/* ==== FUN_004f65f8 @ 004f65f8 ==== 
 * signature: undefined __register FUN_004f65f8(int param_1)
 * body: 004f65f8-004f664d
 */

void FUN_004f65f8(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  FUN_00403ec8((int *)&local_c,
               (int)(&PTR_s_Bedrijfsnaam__0050a434)[(uint)*(byte *)(param_1 + 0x124) * 2]);
  TDaviVersionLabel_set_InfoPrefix(local_8,local_c);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004f6655;
  pcStack_14 = (code *)0x4f664d;
  FUN_00403e30((int *)&local_c);
  return;
}


