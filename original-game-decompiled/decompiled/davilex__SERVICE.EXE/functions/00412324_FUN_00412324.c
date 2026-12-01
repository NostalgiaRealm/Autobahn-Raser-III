
/* ==== FUN_00412324 @ 00412324 ==== 
 * signature: undefined __register FUN_00412324(int param_1, int param_2)
 * body: 00412324-00412376
 */

void FUN_00412324(int param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x412336;
  FUN_00412384(param_1);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00411f74(*(int *)(param_1 + 4),param_2);
  if (iVar1 == -1) {
    FUN_00411d24(*(undefined4 **)(param_1 + 4),param_2);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041237e;
  pcStack_14 = (code *)0x412376;
  FUN_004123e8(param_1);
  return;
}


