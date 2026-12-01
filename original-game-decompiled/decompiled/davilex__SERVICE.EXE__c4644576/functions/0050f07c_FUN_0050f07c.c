
/* ==== FUN_0050f07c @ 0050f07c ==== 
 * signature: undefined FUN_0050f07c(void)
 * body: 0050f07c-0050f14f
 */

void FUN_0050f07c(int *param_1,int param_2)

{
  undefined1 *puVar1;
  int *in_FS_OFFSET;
  int iStack_130;
  int iStack_124;
  undefined *puStack_120;
  undefined1 *puStack_11c;
  int iStack_118;
  byte abStack_114 [256];
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_11c = &stack0xfffffffc;
  iStack_10 = 0;
  iStack_14 = 0;
  iStack_118 = 0;
  puStack_120 = &UNK_0050f150;
  iStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_124;
  puVar1 = &stack0xfffffffc;
  iStack_c = param_2;
  piStack_8 = param_1;
  if (param_2 == 0) {
    FUN_00403108(*param_1,abStack_114);
    FUN_004040fc(&iStack_14,abStack_114);
    FUN_004065fc((undefined4 *)&UNK_0050edd8,&iStack_118);
    iStack_130 = iStack_118;
    FUN_00404234(&iStack_10,3);
    FUN_00403ebc(iStack_10);
    puVar1 = puStack_11c;
  }
  puStack_11c = puVar1;
  if (iStack_c != piStack_8[0xd4]) {
    piStack_8[0xd4] = iStack_c;
    FUN_0050f440(piStack_8);
  }
  *in_FS_OFFSET = iStack_130;
  FUN_00403ed8(&iStack_118);
  FUN_00403efc(&iStack_14,2);
  return;
}


