
/* ==== FUN_00487bc8 @ 00487bc8 ==== 
 * signature: undefined __register FUN_00487bc8(int param_1)
 * body: 00487bc8-00487c15
 */

void FUN_00487bc8(int param_1)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  bVar1 = TSession_get_Active(param_1);
  if (bVar1) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524670,(int *)&local_8);
    FUN_004681ec(local_8,param_1);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00487c1d;
  pcStack_14 = (code *)0x487c15;
  FUN_00403ed8((int *)&local_8);
  return;
}


