
/* ==== FUN_00473e20 @ 00473e20 ==== 
 * signature: undefined FUN_00473e20(void)
 * body: 00473e20-00473ed5
 */

void FUN_00473e20(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  undefined *puStack_118;
  undefined1 *puStack_114;
  byte abStack_110 [256];
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_114 = &stack0xfffffffc;
  iStack_10 = 0;
  puStack_118 = &UNK_00473ed6;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  puVar3 = &stack0xfffffffc;
  piStack_8 = param_1;
  if (param_1[1] < 1) {
    FUN_00403168(*param_1,abStack_110);
    FUN_00402d08(abStack_110,&UNK_00473ee4);
    FUN_00402d08(abStack_110,(byte *)"\tUnderflow");
    FUN_00404050(&iStack_10,abStack_110);
    FUN_00403e14(iStack_10);
    puVar3 = puStack_114;
  }
  puStack_114 = puVar3;
  piVar1 = piStack_8 + 1;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  if (SBORROW4(iVar2,1)) {
    thunk_FUN_00402890((uint)piStack_8);
  }
  uVar4 = piStack_8[1];
  if (0xe < uVar4) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  iStack_c = piStack_8[uVar4 + 2];
  *in_FS_OFFSET = uStack_11c;
  puStack_114 = &UNK_00473edd;
  puStack_118 = (undefined *)0x473ed5;
  FUN_00403e30(&iStack_10);
  return;
}


