
/* ==== FUN_00417444 @ 00417444 ==== 
 * signature: undefined __register FUN_00417444(int param_1, undefined4 param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 00417444-004174bb
 */

void FUN_00417444(int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,
                 undefined4 param_5)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint local_c;
  int *local_8;
  
  pcStack_14 = (code *)0x417459;
  local_8 = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',param_3);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  (*(code *)param_4)(param_5,local_8);
  FUN_00418b00(param_1,10,extraout_ECX);
  local_c = FUN_00414530(local_8);
  FUN_004173f8(param_1,&local_c,4);
  FUN_004173f8(param_1,(undefined4 *)local_8[1],local_c);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004174c3;
  pcStack_18 = (code *)0x4174bb;
  FUN_00403220(local_8);
  return;
}


