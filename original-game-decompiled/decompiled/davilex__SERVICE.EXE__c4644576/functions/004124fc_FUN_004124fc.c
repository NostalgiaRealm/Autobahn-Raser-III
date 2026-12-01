
/* ==== FUN_004124fc @ 004124fc ==== 
 * signature: undefined __register FUN_004124fc(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 004124fc-00412543
 */

void FUN_004124fc(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004065fc(param_2,&local_8);
  TList_vmt_00c(&PTR_TList_vmt_000_00410998,local_8,param_3);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0041254b;
  pcStack_18 = (code *)0x412543;
  FUN_00403ed8(&local_8);
  return;
}


