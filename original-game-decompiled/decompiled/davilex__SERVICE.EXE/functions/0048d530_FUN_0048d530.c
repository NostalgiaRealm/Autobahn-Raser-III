
/* ==== FUN_0048d530 @ 0048d530 ==== 
 * signature: undefined __register FUN_0048d530(int * param_1, VARIANT * param_2)
 * body: 0048d530-0048d5d1
 */

void FUN_0048d530(int *param_1,VARIANT *param_2)

{
  char cVar1;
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
  cVar1 = (**(code **)(*param_1 + 0x18))();
  if (cVar1 == '\0') {
    FUN_00403168(*local_8,local_110);
    FUN_00402d08(local_110,&DAT_0048d5e0);
    FUN_00402d08(local_110,&DAT_0048d5f4);
    FUN_00404050(&local_10,local_110);
    FUN_00403e14(local_10);
  }
  FUN_00404c78(local_c,(VARIANTARG *)(local_8 + 2));
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_0048d5d9;
  pcStack_118 = (code *)0x48d5d1;
  FUN_00403e30(&local_10);
  return;
}


