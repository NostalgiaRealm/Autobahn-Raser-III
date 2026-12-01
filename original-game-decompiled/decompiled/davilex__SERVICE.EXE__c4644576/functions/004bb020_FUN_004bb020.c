
/* ==== FUN_004bb020 @ 004bb020 ==== 
 * signature: undefined __register FUN_004bb020(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 004bb020-004bb054
 */

void FUN_004bb020(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = (code *)0x4bb02c;
  local_8 = param_3;
  FUN_004066b4(param_6);
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = 0;
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_004bb05c;
  uStack_10 = 0x4bb054;
  FUN_00406654((int *)&param_6);
  return;
}


