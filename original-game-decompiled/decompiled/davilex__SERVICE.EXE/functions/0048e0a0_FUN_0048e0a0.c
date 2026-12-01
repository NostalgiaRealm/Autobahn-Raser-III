
/* ==== FUN_0048e0a0 @ 0048e0a0 ==== 
 * signature: undefined __register FUN_0048e0a0(int * param_1, VARIANT * param_2)
 * body: 0048e0a0-0048e15a
 */

void FUN_0048e0a0(int *param_1,VARIANT *param_2)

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
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403168(*local_8,local_110);
    FUN_00402d08(local_110,&DAT_0048e168);
    FUN_00402d08(local_110,&DAT_0048e178);
    FUN_00404050(&local_10,local_110);
    FUN_00403e14(local_10);
  }
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if (cVar1 == '\0') {
    (**(code **)(*local_8 + 0x28))(local_8,local_c);
  }
  else {
    FUN_00404c78(local_c,(VARIANTARG *)PTR_DAT_0050a504);
  }
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_0048e162;
  pcStack_118 = (code *)0x48e15a;
  FUN_00403e30(&local_10);
  return;
}


