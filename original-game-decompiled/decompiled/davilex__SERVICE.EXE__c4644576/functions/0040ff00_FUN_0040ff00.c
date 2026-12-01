
/* ==== FUN_0040ff00 @ 0040ff00 ==== 
 * signature: undefined __register FUN_0040ff00(int * param_1, int param_2, int * param_3)
 * body: 0040ff00-0040ff3d
 */

void FUN_0040ff00(int *param_1,int param_2,int *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  BSTR local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (LPCWSTR)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0040fe80(param_1,param_2,&local_8);
  FUN_0040413c(param_3,local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040ff45;
  pcStack_14 = (code *)0x40ff3d;
  FUN_0040454c(&local_8);
  return;
}


