
/* ==== FUN_0051b334 @ 0051b334 ==== 
 * signature: undefined FUN_0051b334(void)
 * body: 0051b334-0051b3c0;0051b43b-0051b459
 */

void FUN_0051b334(int param_1,int *param_2)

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
  puStack_130 = &UNK_0051b45a;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  puStack_138 = (undefined1 *)0x51b36d;
  piStack_c = param_2;
  iStack_8 = param_1;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x358) + 0x3c))();
  if (cVar1 != '\0') {
    puStack_13c = &UNK_0051b3d2;
    uStack_140 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_140;
    puStack_144 = (undefined1 *)0x51b38c;
    puStack_138 = &stack0xfffffffc;
    FUN_00477434(-0xb);
    puStack_148 = &UNK_0051b3c1;
    uStack_14c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_14c;
    puStack_144 = &stack0xfffffffc;
    FUN_004cc6fc(piStack_c,*(int *)(*(int *)(iStack_8 + 0x358) + 100));
    *in_FS_OFFSET = uStack_14c;
    puStack_144 = &UNK_0051b3c8;
    puStack_148 = (undefined *)0x51b3c0;
    FUN_00477448();
    return;
  }
  uStack_d = 0;
  *in_FS_OFFSET = uStack_134;
  puStack_12c = &UNK_0051b461;
  puStack_130 = (undefined *)0x51b459;
  FUN_00403efc(aiStack_1c,3);
  return;
}


