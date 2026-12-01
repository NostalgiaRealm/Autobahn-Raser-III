
/* ==== FUN_0048d778 @ 0048d778 ==== 
 * signature: undefined __register FUN_0048d778(int * param_1, VARIANT * param_2)
 * body: 0048d778-0048d819
 */

void FUN_0048d778(int *param_1,VARIANT *param_2)

{
  byte bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte local_110 [256];
  int local_10;
  VARIANT *local_c;
  int *local_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = FUN_0048d758((int)param_1);
  if (bVar1 == 0) {
    FUN_00403168(*local_8,local_110);
    FUN_00402d08(local_110,&DAT_0048d828);
    FUN_00402d08(local_110,&DAT_0048d840);
    FUN_00404050(&local_10,local_110);
    FUN_00403e14(local_10);
  }
  FUN_00404c78(local_c,(VARIANTARG *)(local_8 + 7));
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_0048d821;
  pcStack_118 = (code *)0x48d819;
  FUN_00403e30(&local_10);
  return;
}


