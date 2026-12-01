
/* ==== FUN_00486cd0 @ 00486cd0 ==== 
 * signature: undefined __register FUN_00486cd0(int * param_1, int * param_2)
 * body: 00486cd0-00486d45
 */

void FUN_00486cd0(int *param_1,int *param_2)

{
  bool bVar1;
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
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  FUN_0048d530(param_1,(VARIANT *)&local_1c.n2);
  bVar1 = FUN_00405678((short *)&local_1c);
  if (bVar1) {
    FUN_00403e14("Assertion failure");
  }
  FUN_0048d530(local_8,(VARIANT *)&local_1c.n2);
  FUN_004050d4(local_c,(VARIANTARG *)&local_1c.n2);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00486d4d;
  pcStack_24 = (code *)0x486d45;
  FUN_00405624((VARIANTARG *)&local_1c.n2);
  return;
}


