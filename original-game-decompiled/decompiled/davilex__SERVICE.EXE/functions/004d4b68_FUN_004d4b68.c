
/* ==== FUN_004d4b68 @ 004d4b68 ==== 
 * signature: undefined __register FUN_004d4b68(int * param_1, undefined4 param_2, int * param_3)
 * body: 004d4b68-004d4bb5
 */

void FUN_004d4b68(int *param_1,undefined4 param_2,int *param_3)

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
  FUN_004d4bc4(param_1,param_2,(VARIANTARG *)&local_14.n2);
  FUN_004050d4(param_3,(VARIANTARG *)&local_14.n2);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004d4bbd;
  pcStack_28 = (code *)0x4d4bb5;
  FUN_00405624((VARIANTARG *)&local_14.n2);
  return;
}


