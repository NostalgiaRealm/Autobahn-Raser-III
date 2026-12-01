
/* ==== FUN_00475058 @ 00475058 ==== 
 * signature: undefined FUN_00475058(void)
 * body: 00475058-004750b9;004750fd-00475117;00475171-00475196
 */

void FUN_00475058(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_148;
  undefined *puStack_144;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined *puStack_138;
  undefined1 *puStack_134;
  undefined4 uStack_130;
  undefined *puStack_12c;
  undefined1 *puStack_128;
  int aiStack_118 [65];
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_128 = &stack0xfffffffc;
  puStack_134 = &stack0xfffffffc;
  puStack_140 = &stack0xfffffffc;
  iStack_14 = 0;
  aiStack_118[0] = 0;
  iStack_10 = 0;
  puStack_12c = &UNK_00475197;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  puStack_138 = &UNK_00475118;
  uStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_13c;
  puStack_144 = &UNK_004750ba;
  uStack_148 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_148;
  iStack_c = param_2;
  iStack_8 = param_1;
  FUN_00403ec8(&iStack_10,*(int *)(param_2 + 0xc));
  *in_FS_OFFSET = uStack_148;
  puStack_140 = (undefined1 *)0x47510e;
  (**(code **)(**(int **)(iStack_8 + 4) + 0x38))(*(int **)(iStack_8 + 4),iStack_10,iStack_c);
  *in_FS_OFFSET = uStack_13c;
  *in_FS_OFFSET = uStack_130;
  puStack_128 = &UNK_0047519e;
  puStack_12c = (undefined *)0x475189;
  FUN_00403e30(aiStack_118);
  puStack_12c = (undefined *)0x475196;
  FUN_00403e54(&iStack_14,2);
  return;
}


