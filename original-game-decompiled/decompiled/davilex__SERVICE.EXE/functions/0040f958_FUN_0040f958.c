
/* ==== FUN_0040f958 @ 0040f958 ==== 
 * signature: undefined __register FUN_0040f958(int * param_1, int param_2, int * param_3)
 * body: 0040f958-0040f995
 */

void FUN_0040f958(int *param_1,int param_2,int *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  BSTR local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (LPCWSTR)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0040f8d8(param_1,param_2,&local_8);
  FUN_00404074(param_3,local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040f99d;
  pcStack_14 = (code *)0x40f995;
  FUN_00404480(&local_8);
  return;
}


