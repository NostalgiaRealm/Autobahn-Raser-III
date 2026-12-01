
/* ==== FUN_0048f910 @ 0048f910 ==== 
 * signature: undefined __register FUN_0048f910(int * param_1)
 * body: 0048f910-0048f996
 */

void FUN_0048f910(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte local_110 [256];
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  local_8 = param_1;
  if (param_1[3] == 0) {
    FUN_00403168(*param_1,local_110);
    FUN_00402d08(local_110,&DAT_0048f9a8);
    FUN_00404050(&local_10,local_110);
    FUN_00403e14(local_10);
  }
  local_c = local_8[3];
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_0048f99e;
  pcStack_118 = (code *)0x48f996;
  FUN_00403e30(&local_10);
  return;
}


