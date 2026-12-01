
/* ==== FUN_00416098 @ 00416098 ==== 
 * signature: undefined FUN_00416098(void)
 * body: 00416098-004161a9
 */

void FUN_00416098(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  int *piVar3;
  undefined *puStack_13c;
  undefined *puStack_138;
  undefined1 *puStack_134;
  byte *pbStack_12c;
  int iStack_128;
  undefined1 uStack_124;
  undefined4 uStack_120;
  undefined1 uStack_11c;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  byte abStack_108 [256];
  int iStack_8;
  
  puStack_134 = &stack0xfffffffc;
  pbStack_12c = (byte *)0x0;
  iStack_8 = 0;
  puStack_138 = &UNK_004161aa;
  puStack_13c = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_13c;
  FUN_00403e30(&iStack_8);
  uVar1 = FUN_00403398(*(int **)(param_4 + -4),(int)&PTR_TPersistent_vmt_000_00410f84);
  if ((char)uVar1 != '\0') {
    FUN_00403ec8(&iStack_8,*(int *)(*(int *)(param_4 + -4) + 8));
  }
  if (iStack_8 == 0) {
    FUN_00403168(**(int **)(param_4 + -4),abStack_108);
    FUN_00404050(&iStack_8,abStack_108);
  }
  iStack_128 = iStack_8;
  uStack_124 = 0xb;
  uStack_120 = *(undefined4 *)PTR_PTR_0050a6c8;
  uStack_11c = 0xb;
  uStack_118 = *(undefined4 *)(param_4 + -8);
  uStack_114 = 0xb;
  uStack_110 = *(undefined4 *)(param_1 + 4);
  uStack_10c = 0xb;
  piVar3 = &iStack_128;
  uVar2 = 3;
  FUN_00406310((undefined4 *)PTR_PTR_0050a9d4,(int *)&pbStack_12c);
  uVar1 = FUN_0040c95c((int)&DAT_0040fffc,'\x01',pbStack_12c,uVar2,piVar3);
  FUN_0040390c(uVar1);
  *in_FS_OFFSET = uVar2;
  puStack_13c = &UNK_004161b1;
  FUN_00403e30((int *)&pbStack_12c);
  FUN_00403e30(&iStack_8);
  return;
}


