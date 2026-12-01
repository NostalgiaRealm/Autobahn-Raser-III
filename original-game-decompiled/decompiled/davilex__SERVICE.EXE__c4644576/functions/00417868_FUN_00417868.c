
/* ==== FUN_00417868 @ 00417868 ==== 
 * signature: undefined __register FUN_00417868(int param_1, undefined4 param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 00417868-004178df
 */

void FUN_00417868(int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,
                 undefined4 param_5)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint local_c;
  int *local_8;
  
  pcStack_14 = (code *)0x41787d;
  local_8 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',param_3);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  (*(code *)param_4)(param_5,local_8);
  FUN_00419100(param_1,10,extraout_ECX);
  local_c = FUN_004148f8(local_8);
  FUN_0041781c(param_1,&local_c,4);
  FUN_0041781c(param_1,(undefined4 *)local_8[1],local_c);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004178e7;
  pcStack_18 = (code *)0x4178df;
  FUN_004031bc(local_8);
  return;
}


