
/* ==== FUN_0049a7c0 @ 0049a7c0 ==== 
 * signature: undefined FUN_0049a7c0(void)
 * body: 0049a7c0-0049a827;0049a86b-0049a88d;0049a95f-0049a995;0049a9df-0049aa04
 */

void FUN_0049a7c0(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_140;
  code *pcStack_13c;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  code *pcStack_130;
  code *pcStack_12c;
  int aiStack_11c [66];
  int iStack_14;
  undefined4 uStack_10;
  int *piStack_8;
  
  pcStack_12c = (code *)&stack0xfffffffc;
  puStack_138 = &stack0xfffffffc;
  aiStack_11c[0] = 0;
  aiStack_11c[1] = 0;
  iStack_14 = 0;
  pcStack_130 = thunk_FUN_0040391c;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  pcVar1 = (code *)&stack0xfffffffc;
  uStack_10 = param_2;
  piStack_8 = param_1;
  if (*(short *)((int)param_1 + 0x22) != 0) {
    pcStack_13c = thunk_FUN_00403668;
    uStack_140 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_140;
    (*(code *)param_1[8])(param_1[9],param_1[2],param_1[3]);
    *in_FS_OFFSET = uStack_140;
    pcVar1 = pcStack_12c;
  }
  pcStack_12c = pcVar1;
  pcStack_13c = thunk_FUN_00403794;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  puStack_138 = &stack0xfffffffc;
  FUN_00499c88(piStack_8);
  *in_FS_OFFSET = uStack_140;
  if (*(short *)((int)piStack_8 + 0x2a) != 0) {
    pcStack_13c = thunk_FUN_00403668;
    uStack_140 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_140;
    puStack_138 = &stack0xfffffffc;
    (*(code *)piStack_8[10])(piStack_8[0xb],piStack_8[2],piStack_8[3]);
    *in_FS_OFFSET = uStack_140;
  }
  *in_FS_OFFSET = uStack_134;
  pcStack_12c = FUN_0049aa0c;
  pcStack_130 = (code *)0x49a9fc;
  FUN_00403efc(aiStack_11c,2);
  pcStack_130 = (code *)0x49aa04;
  FUN_00403ed8(&iStack_14);
  return;
}


