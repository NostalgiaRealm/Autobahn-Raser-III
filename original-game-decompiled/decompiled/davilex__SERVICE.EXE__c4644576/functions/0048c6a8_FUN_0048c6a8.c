
/* ==== FUN_0048c6a8 @ 0048c6a8 ==== 
 * signature: undefined __register FUN_0048c6a8(int param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 0048c6a8-0048c701
 */

void FUN_0048c6a8(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x48c6bc;
  FUN_00404328((int)param_4);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00473a14(param_1);
  if (param_3 == iVar1) {
    FUN_00403f2c((int *)(param_3 + (uint)*(ushort *)(param_1 + 0x1ee) + *(int *)(param_2 + 0x40) * 4
                        ),param_4);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0048c709;
  pcStack_18 = (code *)0x48c701;
  FUN_00403ed8((int *)&param_4);
  return;
}


