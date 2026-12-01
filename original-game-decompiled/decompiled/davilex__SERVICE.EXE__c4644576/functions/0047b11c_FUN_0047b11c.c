
/* ==== FUN_0047b11c @ 0047b11c ==== 
 * signature: undefined FUN_0047b11c(void)
 * body: 0047b11c-0047b1d3
 */

void FUN_0047b11c(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  char *pcStack_12c;
  undefined4 uStack_120;
  undefined *puStack_11c;
  undefined1 *puStack_118;
  byte abStack_114 [256];
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_118 = &stack0xfffffffc;
  iStack_10 = 0;
  iStack_14 = 0;
  puStack_11c = &UNK_0047b1d4;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  puVar3 = &stack0xfffffffc;
  piStack_8 = param_1;
  if (param_1[1] < 1) {
    FUN_00403108(*param_1,abStack_114);
    FUN_004040fc(&iStack_14,abStack_114);
    pcStack_12c = "Underflow";
    FUN_00404234(&iStack_10,3);
    FUN_00403ebc(iStack_10);
    puVar3 = puStack_118;
  }
  puStack_118 = puVar3;
  piVar1 = piStack_8 + 1;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  if (SBORROW4(iVar2,1)) {
    thunk_FUN_00402868((uint)piStack_8);
  }
  uVar4 = piStack_8[1];
  if (0xe < uVar4) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  iStack_c = piStack_8[uVar4 + 2];
  *in_FS_OFFSET = pcStack_12c;
  FUN_00403efc(&iStack_14,2);
  return;
}


