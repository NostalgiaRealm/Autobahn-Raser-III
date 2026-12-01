
/* ==== FUN_00412994 @ 00412994 ==== 
 * signature: undefined __register FUN_00412994(int param_1, int param_2)
 * body: 00412994-004129d6
 */

void FUN_00412994(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x4129a6;
  FUN_00412980(param_1);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00412758(*(int **)(param_1 + 4),param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004129de;
  pcStack_14 = (code *)0x4129d6;
  FUN_004129e4(param_1);
  return;
}


