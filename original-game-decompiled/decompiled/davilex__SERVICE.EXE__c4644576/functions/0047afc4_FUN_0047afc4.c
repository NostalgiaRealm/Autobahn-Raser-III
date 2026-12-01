
/* ==== FUN_0047afc4 @ 0047afc4 ==== 
 * signature: undefined FUN_0047afc4(void)
 * body: 0047afc4-0047b0bb
 */

void FUN_0047afc4(int *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  char *pcStack_134;
  undefined4 uStack_128;
  undefined *puStack_124;
  undefined1 *puStack_120;
  byte abStack_118 [256];
  int iStack_18;
  int iStack_14;
  undefined2 uStack_e;
  int iStack_c;
  int *piStack_8;
  
  puStack_120 = &stack0xfffffffc;
  iStack_14 = 0;
  iStack_18 = 0;
  puStack_124 = &UNK_0047b0bc;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  puVar3 = &stack0xfffffffc;
  uStack_e = param_3;
  iStack_c = param_2;
  piStack_8 = param_1;
  if (0xd < param_1[1]) {
    FUN_00403108(*param_1,abStack_118);
    FUN_004040fc(&iStack_18,abStack_118);
    pcStack_134 = "Overflow";
    FUN_00404234(&iStack_14,3);
    FUN_00403ebc(iStack_14);
    puVar3 = puStack_120;
  }
  puStack_120 = puVar3;
  uVar4 = piStack_8[1];
  if (0xe < uVar4) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  *(undefined2 *)((int)piStack_8 + uVar4 * 2 + 0x44) = param_4;
  uVar4 = piStack_8[1];
  if (0xe < uVar4) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  *(undefined2 *)((int)piStack_8 + uVar4 * 2 + 0x62) = uStack_e;
  uVar4 = piStack_8[1];
  if (0xe < uVar4) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  piStack_8[uVar4 + 2] = iStack_c;
  piVar1 = piStack_8 + 1;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar2,1)) {
    thunk_FUN_00402868((uint)piStack_8);
  }
  *in_FS_OFFSET = pcStack_134;
  FUN_00403efc(&iStack_18,2);
  return;
}


