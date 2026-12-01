
/* ==== FUN_0048c568 @ 0048c568 ==== 
 * signature: undefined __register FUN_0048c568(int * param_1)
 * body: 0048c568-0048c5fe
 */

void FUN_0048c568(int *param_1)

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
  if (param_1[6] == 0) {
    FUN_00403168(*param_1,local_110);
    FUN_00402d08(local_110,(byte *)"\r.GetObjDesc: ");
    FUN_00402d08(local_110,&DAT_0048c620);
    FUN_00404050(&local_10,local_110);
    FUN_00403e14(local_10);
  }
  local_c = local_8[6];
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_0048c606;
  pcStack_118 = (code *)0x48c5fe;
  FUN_00403e30(&local_10);
  return;
}


