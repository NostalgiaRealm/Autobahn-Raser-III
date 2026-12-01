
/* ==== FUN_005123c4 @ 005123c4 ==== 
 * signature: undefined FUN_005123c4(void)
 * body: 005123c4-0051240a
 */

void FUN_005123c4(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_14 = &UNK_0051240b;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  piStack_c = param_2;
  iStack_8 = param_1;
  (**(code **)(*param_2 + 8))(param_2,*(undefined4 *)(*(int *)(param_1 + 0x388) + 0x350));
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_00512412;
  puStack_14 = (undefined *)0x51240a;
  FUN_004031bc(piStack_c);
  return;
}


