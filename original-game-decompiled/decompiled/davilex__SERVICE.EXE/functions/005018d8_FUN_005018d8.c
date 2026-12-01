
/* ==== FUN_005018d8 @ 005018d8 ==== 
 * signature: undefined FUN_005018d8(void)
 * body: 005018d8-00501964;005019df-005019fd
 */

void FUN_005018d8(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14c;
  undefined *puStack_148;
  undefined1 *puStack_144;
  undefined4 uStack_140;
  undefined *puStack_13c;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  undefined *puStack_130;
  undefined1 *puStack_12c;
  int aiStack_1c [3];
  undefined1 uStack_d;
  int *piStack_c;
  int iStack_8;
  
  puStack_12c = &stack0xfffffffc;
  aiStack_1c[2] = 0;
  aiStack_1c[1] = 0;
  aiStack_1c[0] = 0;
  puStack_130 = &UNK_005019fe;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  puStack_138 = (undefined1 *)0x501911;
  piStack_c = param_2;
  iStack_8 = param_1;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x34c) + 0x3c))();
  if (cVar1 != '\0') {
    puStack_13c = &UNK_00501976;
    uStack_140 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_140;
    puStack_144 = (undefined1 *)0x501930;
    puStack_138 = &stack0xfffffffc;
    FUN_0046f624(-0xb);
    puStack_148 = &UNK_00501965;
    uStack_14c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_14c;
    puStack_144 = &stack0xfffffffc;
    FUN_004caa8c(piStack_c,*(int *)(*(int *)(iStack_8 + 0x34c) + 0x60));
    *in_FS_OFFSET = uStack_14c;
    puStack_144 = &UNK_0050196c;
    puStack_148 = (undefined *)0x501964;
    FUN_0046f638();
    return;
  }
  uStack_d = 0;
  *in_FS_OFFSET = uStack_134;
  puStack_12c = &UNK_00501a05;
  puStack_130 = (undefined *)0x5019fd;
  FUN_00403e54(aiStack_1c,3);
  return;
}


