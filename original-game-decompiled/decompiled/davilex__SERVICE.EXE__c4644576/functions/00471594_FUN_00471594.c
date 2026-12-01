
/* ==== FUN_00471594 @ 00471594 ==== 
 * signature: undefined __register FUN_00471594(int param_1, int * param_2, undefined1 param_3)
 * body: 00471594-00471613
 */

void FUN_00471594(int param_1,int *param_2,undefined1 param_3)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  _union_2683 local_18;
  undefined4 *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_18._12_4_ = 0;
  local_18._8_4_ = 0;
  local_18.decVal.Hi32 = 0;
  local_18._0_4_ = 0;
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  *(undefined1 *)(param_1 + 0x30) = param_3;
  FUN_004148ec(param_2,0);
  uVar1 = FUN_004148f8(param_2);
  FUN_004044a8((int *)&local_8,uVar1);
  FUN_00414930(param_2,local_8,uVar1);
  FUN_004053e0((VARIANTARG *)&local_18.n2,local_8);
  TParam_set_Value(param_1,(VARIANTARG *)&local_18.n2);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0047161b;
  pcStack_2c = (code *)0x47160b;
  FUN_0040575c((VARIANTARG *)&local_18.n2);
  pcStack_2c = (code *)0x471613;
  FUN_00403ed8((int *)&local_8);
  return;
}


