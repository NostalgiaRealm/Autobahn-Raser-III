
/* ==== FUN_0049c564 @ 0049c564 ==== 
 * signature: undefined __register FUN_0049c564(int * param_1, int * param_2)
 * body: 0049c564-0049c5ae
 */

void FUN_0049c564(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  _union_2683 local_1c;
  int *local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_1c._12_4_ = 0;
  local_1c._8_4_ = 0;
  local_1c.decVal.Hi32 = 0;
  local_1c._0_4_ = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  FUN_00497474(param_1,(VARIANT *)&local_1c.n2);
  FUN_00405228(local_c,(VARIANTARG *)&local_1c.n2);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0049c5b6;
  pcStack_24 = (code *)0x49c5ae;
  FUN_0040575c((VARIANTARG *)&local_1c.n2);
  return;
}


