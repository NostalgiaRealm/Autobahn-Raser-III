
/* ==== FUN_004ee06c @ 004ee06c ==== 
 * signature: undefined __register FUN_004ee06c(int param_1)
 * body: 004ee06c-004ee0c1
 */

void FUN_004ee06c(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  FUN_00403f70((int *)&local_c,
               (int)(&PTR_s_Bedrijfsnaam__00523a78)[(uint)*(byte *)(param_1 + 0x138) * 2]);
  TDaviVersionLabel_set_InfoPrefix(local_8,local_c);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004ee0c9;
  pcStack_14 = (code *)0x4ee0c1;
  FUN_00403ed8((int *)&local_c);
  return;
}


