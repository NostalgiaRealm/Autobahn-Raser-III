
/* ==== FUN_00473cdc @ 00473cdc ==== 
 * signature: undefined FUN_00473cdc(void)
 * body: 00473cdc-00473dd1
 */

void FUN_00473cdc(int *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  undefined *puStack_120;
  undefined1 *puStack_11c;
  byte abStack_114 [256];
  int iStack_14;
  undefined2 uStack_e;
  int iStack_c;
  int *piStack_8;
  
  puStack_11c = &stack0xfffffffc;
  iStack_14 = 0;
  puStack_120 = &UNK_00473dd2;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  puVar3 = &stack0xfffffffc;
  uStack_e = param_3;
  iStack_c = param_2;
  piStack_8 = param_1;
  if (0xd < param_1[1]) {
    FUN_00403168(*param_1,abStack_114);
    FUN_00402d08(abStack_114,&UNK_00473de0);
    FUN_00402d08(abStack_114,&UNK_00473de8);
    FUN_00404050(&iStack_14,abStack_114);
    FUN_00403e14(iStack_14);
    puVar3 = puStack_11c;
  }
  puStack_11c = puVar3;
  uVar4 = piStack_8[1];
  if (0xe < uVar4) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  *(undefined2 *)((int)piStack_8 + uVar4 * 2 + 0x44) = param_4;
  uVar4 = piStack_8[1];
  if (0xe < uVar4) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  *(undefined2 *)((int)piStack_8 + uVar4 * 2 + 0x62) = uStack_e;
  uVar4 = piStack_8[1];
  if (0xe < uVar4) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  piStack_8[uVar4 + 2] = iStack_c;
  piVar1 = piStack_8 + 1;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar2,1)) {
    thunk_FUN_00402890((uint)piStack_8);
  }
  *in_FS_OFFSET = uStack_124;
  puStack_11c = &UNK_00473dd9;
  puStack_120 = (undefined *)0x473dd1;
  FUN_00403e30(&iStack_14);
  return;
}


