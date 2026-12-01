
/* ==== FUN_0047f5fc @ 0047f5fc ==== 
 * signature: undefined __register FUN_0047f5fc(int param_1)
 * body: 0047f5fc-0047f649
 */

void FUN_0047f5fc(int param_1)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  bVar1 = TSession_get_Active(param_1);
  if (bVar1) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a9f0,(int *)&local_8);
    FUN_004632bc(local_8,param_1);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0047f651;
  pcStack_14 = (code *)0x47f649;
  FUN_00403e30((int *)&local_8);
  return;
}


