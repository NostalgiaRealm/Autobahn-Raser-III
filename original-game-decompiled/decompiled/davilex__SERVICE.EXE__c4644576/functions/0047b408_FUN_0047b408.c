
/* ==== FUN_0047b408 @ 0047b408 ==== 
 * signature: undefined FUN_0047b408(void)
 * body: 0047b408-0047b4bb
 */

void FUN_0047b408(int *param_1,uint param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  char *pcStack_130;
  undefined4 uStack_124;
  undefined *puStack_120;
  undefined1 *puStack_11c;
  byte abStack_118 [256];
  int iStack_18;
  int iStack_14;
  undefined2 uStack_e;
  uint uStack_c;
  int *piStack_8;
  
  puStack_11c = &stack0xfffffffc;
  iStack_14 = 0;
  iStack_18 = 0;
  puStack_120 = &UNK_0047b4bc;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  uStack_c = param_2;
  piStack_8 = param_1;
  if (((int)param_2 < 0) || (puVar1 = &stack0xfffffffc, param_1[1] <= (int)param_2)) {
    FUN_00403108(*param_1,abStack_118);
    FUN_004040fc(&iStack_18,abStack_118);
    pcStack_130 = "Out of range";
    FUN_00404234(&iStack_14,3);
    FUN_00403ebc(iStack_14);
    puVar1 = puStack_11c;
  }
  puStack_11c = puVar1;
  uVar2 = uStack_c;
  if (0xe < uStack_c) {
    uVar2 = thunk_FUN_00402868(uStack_c);
  }
  uStack_e = *(undefined2 *)((int)piStack_8 + uVar2 * 2 + 0x44);
  *in_FS_OFFSET = pcStack_130;
  FUN_00403efc(&iStack_18,2);
  return;
}


