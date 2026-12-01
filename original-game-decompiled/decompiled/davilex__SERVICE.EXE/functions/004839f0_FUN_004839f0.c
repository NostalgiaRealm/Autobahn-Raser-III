
/* ==== FUN_004839f0 @ 004839f0 ==== 
 * signature: undefined __register FUN_004839f0(int param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 004839f0-00483a4a
 */

void FUN_004839f0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x483a04;
  FUN_00404260((int)param_4);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = FUN_0046bc34(param_1);
  if (param_3 == iVar1) {
    FUN_00403e84((int *)(param_3 + (uint)*(ushort *)(param_1 + 0x1d2) +
                        (uint)*(ushort *)(param_2 + 0x3a) * 4),param_4);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00483a52;
  pcStack_18 = (code *)0x483a4a;
  FUN_00403e30((int *)&param_4);
  return;
}


