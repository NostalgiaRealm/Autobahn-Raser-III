
/* ==== FUN_00473fd8 @ 00473fd8 ==== 
 * signature: undefined FUN_00473fd8(void)
 * body: 00473fd8-00474089
 */

void FUN_00473fd8(int *param_1,uint param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  undefined *puStack_11c;
  undefined1 *puStack_118;
  byte abStack_114 [256];
  int iStack_14;
  undefined2 uStack_e;
  uint uStack_c;
  int *piStack_8;
  
  puStack_118 = &stack0xfffffffc;
  iStack_14 = 0;
  puStack_11c = &UNK_0047408a;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  uStack_c = param_2;
  piStack_8 = param_1;
  if (((int)param_2 < 0) || (puVar1 = &stack0xfffffffc, param_1[1] <= (int)param_2)) {
    FUN_00403168(*param_1,abStack_114);
    FUN_00402d08(abStack_114,&UNK_0047409c);
    FUN_00402d08(abStack_114,&UNK_004740ac);
    FUN_00404050(&iStack_14,abStack_114);
    FUN_00403e14(iStack_14);
    puVar1 = puStack_118;
  }
  puStack_118 = puVar1;
  uVar2 = uStack_c;
  if (0xe < uStack_c) {
    uVar2 = thunk_FUN_00402890(uStack_c);
  }
  uStack_e = *(undefined2 *)((int)piStack_8 + uVar2 * 2 + 0x62);
  *in_FS_OFFSET = uStack_120;
  puStack_118 = &UNK_00474091;
  puStack_11c = (undefined *)0x474089;
  FUN_00403e30(&iStack_14);
  return;
}


