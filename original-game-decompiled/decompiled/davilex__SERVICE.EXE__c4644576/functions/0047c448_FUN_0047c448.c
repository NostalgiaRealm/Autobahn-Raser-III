
/* ==== FUN_0047c448 @ 0047c448 ==== 
 * signature: undefined FUN_0047c448(void)
 * body: 0047c448-0047c4af;0047c4f3-0047c50d;0047c56d-0047c597
 */

void FUN_0047c448(int param_1,int param_2)

{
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
  int aiStack_11c [66];
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_12c = &stack0xfffffffc;
  puStack_138 = &stack0xfffffffc;
  puStack_144 = &stack0xfffffffc;
  aiStack_11c[1] = 0;
  aiStack_11c[0] = 0;
  iStack_14 = 0;
  iStack_10 = 0;
  puStack_130 = &UNK_0047c598;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  puStack_13c = &UNK_0047c50e;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  puStack_148 = &UNK_0047c4b0;
  uStack_14c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14c;
  iStack_c = param_2;
  iStack_8 = param_1;
  FUN_00403f70(&iStack_10,*(int *)(param_2 + 0xc));
  *in_FS_OFFSET = uStack_14c;
  puStack_144 = (undefined1 *)0x47c504;
  (**(code **)(**(int **)(iStack_8 + 4) + 0x38))(*(int **)(iStack_8 + 4),iStack_10,iStack_c);
  *in_FS_OFFSET = uStack_140;
  *in_FS_OFFSET = uStack_134;
  puStack_12c = &UNK_0047c59f;
  puStack_130 = (undefined *)0x47c58a;
  FUN_00403efc(aiStack_11c,2);
  puStack_130 = (undefined *)0x47c597;
  FUN_00403efc(&iStack_14,2);
  return;
}


