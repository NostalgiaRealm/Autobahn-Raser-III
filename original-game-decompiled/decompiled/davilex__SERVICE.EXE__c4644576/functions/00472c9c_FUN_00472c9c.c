
/* ==== FUN_00472c9c @ 00472c9c ==== 
 * signature: undefined __register FUN_00472c9c(undefined4 * param_1, uint param_2, VARIANTARG * param_3)
 * body: 00472c9c-00472d26
 */

void FUN_00472c9c(undefined4 *param_1,uint param_2,VARIANTARG *param_3)

{
  undefined4 *puVar1;
  void *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_40;
  code *pcStackY_3c;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  LONG local_20;
  int local_1c;
  _union_2683 local_18;
  VARIANTARG *local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_18._12_4_ = 0;
  local_18._8_4_ = 0;
  local_18.decVal.Hi32 = 0;
  local_18._0_4_ = 0;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_20 = 0;
  local_1c = param_2 - 1;
  pcStackY_3c = (code *)0x472ce5;
  local_8 = param_3;
  FUN_00405830(&local_20,1,0x11,(VARIANTARG *)&local_18.n2);
  FUN_004054dc(local_8,&local_18);
  puVar1 = FUN_00405938((int)local_8,extraout_EDX,extraout_ECX);
  pcStackY_3c = thunk_FUN_0040391c;
  uStackY_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_40;
  FUN_00402a70(param_1,puVar1,param_2);
  *in_FS_OFFSET = uStackY_40;
  pcStackY_3c = (code *)0x472d26;
  FUN_0040595c((int)local_8);
  return;
}


