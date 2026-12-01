
/* ==== FUN_00412398 @ 00412398 ==== 
 * signature: undefined __register FUN_00412398(int param_1, int param_2)
 * body: 00412398-004123da
 */

void FUN_00412398(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x4123aa;
  FUN_00412384(param_1);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00412134(*(int **)(param_1 + 4),param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004123e2;
  pcStack_14 = (code *)0x4123da;
  FUN_004123e8(param_1);
  return;
}


