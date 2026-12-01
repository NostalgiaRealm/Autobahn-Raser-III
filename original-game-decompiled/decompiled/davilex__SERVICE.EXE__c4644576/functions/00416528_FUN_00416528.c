
/* ==== FUN_00416528 @ 00416528 ==== 
 * signature: undefined FUN_00416528(void)
 * body: 00416528-00416618
 */

void FUN_00416528(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined *puStack_138;
  undefined *puStack_134;
  undefined1 *puStack_130;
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
  
  puStack_130 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_134 = &UNK_00416619;
  puStack_138 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_138;
  FUN_00403ed8(&iStack_8);
  uVar1 = FUN_00403334(*(int **)(param_4 + -4),(int)&PTR_TPersistent_vmt_000_004115a0);
  if ((char)uVar1 != '\0') {
    FUN_00403f70(&iStack_8,*(int *)(*(int *)(param_4 + -4) + 8));
  }
  if (iStack_8 == 0) {
    FUN_00403108(**(int **)(param_4 + -4),abStack_108);
    FUN_004040fc(&iStack_8,abStack_108);
  }
  iStack_128 = iStack_8;
  uStack_124 = 0xb;
  uStack_120 = *(undefined4 *)PTR_PTR_00524354;
  uStack_11c = 0xb;
  uStack_118 = *(undefined4 *)(param_4 + -8);
  uStack_114 = 0xb;
  uStack_110 = *(undefined4 *)(param_1 + 4);
  uStack_10c = 0xb;
  uVar2 = 3;
  uVar1 = FUN_0040cff0((int)&DAT_00410608,'\x01',(undefined4 *)PTR_PTR_00524658,3,&iStack_128);
  FUN_00403954(uVar1);
  *in_FS_OFFSET = uVar2;
  puStack_138 = &UNK_00416620;
  FUN_00403ed8(&iStack_8);
  return;
}


