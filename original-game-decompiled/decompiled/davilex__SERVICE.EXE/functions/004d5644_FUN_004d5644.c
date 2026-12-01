
/* ==== FUN_004d5644 @ 004d5644 ==== 
 * signature: undefined __register FUN_004d5644(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004d5644-004d5691
 */

void FUN_004d5644(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  _union_2683 local_14;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14._12_4_ = 0;
  local_14._8_4_ = 0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = 0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  FUN_004053ac((VARIANTARG *)&local_14.n2,param_3);
  FUN_004d52e8(param_1,param_2,&local_14);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004d5699;
  pcStack_28 = (code *)0x4d5691;
  FUN_00405624((VARIANTARG *)&local_14.n2);
  return;
}


