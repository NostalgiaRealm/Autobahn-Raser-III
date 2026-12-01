
/* ==== FUN_00492858 @ 00492858 ==== 
 * signature: undefined __register FUN_00492858(int * param_1)
 * body: 00492858-00492927
 */

void FUN_00492858(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  _union_2683 local_120;
  byte local_110 [256];
  int local_10;
  uint local_c;
  int *local_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  local_120._0_4_ = 0;
  local_120.decVal.Hi32 = 0;
  local_120._8_4_ = 0;
  local_120._12_4_ = 0;
  local_10 = 0;
  pcStack_128 = thunk_FUN_004038d4;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x18))();
  if (cVar1 == '\0') {
    FUN_00403168(*local_8,local_110);
    FUN_00402d08(local_110,&DAT_00492938);
    FUN_00402d08(local_110,&DAT_0049294c);
    FUN_00404050(&local_10,local_110);
    FUN_00403e14(local_10);
  }
  FUN_0048d530(local_8,(VARIANT *)&local_120.n2);
  local_c = FUN_00404f7c((VARIANTARG *)&local_120.n2);
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_0049292f;
  pcStack_128 = (code *)0x49291f;
  FUN_00405624((VARIANTARG *)&local_120.n2);
  pcStack_128 = (code *)0x492927;
  FUN_00403e30(&local_10);
  return;
}


