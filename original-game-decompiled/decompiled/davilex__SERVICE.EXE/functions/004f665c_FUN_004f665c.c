
/* ==== FUN_004f665c @ 004f665c ==== 
 * signature: undefined __register FUN_004f665c(int param_1)
 * body: 004f665c-004f66b1
 */

void FUN_004f665c(int param_1)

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
               (int)(&PTR_s_CompanyName_0050a430)[(uint)*(byte *)(param_1 + 0x124) * 2]);
  TDaviVersionLabel_set_VersionResourceKey(local_8,local_c);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004f66b9;
  pcStack_14 = (code *)0x4f66b1;
  FUN_00403e30((int *)&local_c);
  return;
}


