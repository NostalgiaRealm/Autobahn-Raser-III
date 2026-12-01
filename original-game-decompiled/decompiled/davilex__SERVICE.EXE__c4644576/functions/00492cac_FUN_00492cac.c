
/* ==== FUN_00492cac @ 00492cac ==== 
 * signature: undefined FUN_00492cac(void)
 * body: 00492cac-00492e09
 */

void FUN_00492cac(int *param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  char *pcStack_13c;
  undefined4 uStack_130;
  undefined *puStack_12c;
  undefined1 *puStack_128;
  byte abStack_124 [256];
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  puStack_128 = &stack0xfffffffc;
  iStack_20 = 0;
  iStack_24 = 0;
  puStack_12c = &UNK_00492e0a;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  puVar1 = &stack0xfffffffc;
  puStack_c = param_2;
  piStack_8 = param_1;
  if (param_1[2] != 0) {
    FUN_00403108(*param_1,abStack_124);
    FUN_004040fc(&iStack_24,abStack_124);
    pcStack_13c = "changes not allowed";
    FUN_00404234(&iStack_20,3);
    FUN_00403ebc(iStack_20);
    puVar1 = puStack_128;
  }
  puStack_128 = puVar1;
  uVar2 = puStack_c[2] - 1;
  if (SBORROW4(puStack_c[2],1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_1c = uVar2 + 1;
    iStack_10 = 0;
    do {
      iStack_18 = FUN_004125c0(puStack_c,iStack_10);
      (**(code **)(iStack_18 + 0x14))(iStack_18,piStack_8);
      iStack_10 = iStack_10 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  iVar3 = FUN_0049331c((int)piStack_8);
  uVar2 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_1c = uVar2 + 1;
    iStack_10 = 0;
    do {
      piStack_14 = (int *)FUN_004932ec(piStack_8,iStack_10);
      *(undefined1 *)(piStack_14 + 1) = 1;
      iStack_10 = iStack_10 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  FUN_00492b24(piStack_8);
  iVar3 = FUN_0049331c((int)piStack_8);
  uVar2 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_1c = uVar2 + 1;
    iStack_10 = 0;
    do {
      piStack_14 = (int *)FUN_004932ec(piStack_8,iStack_10);
      (**(code **)(*piStack_14 + 0x18))();
      iStack_10 = iStack_10 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  FUN_0049333c(piStack_8);
  *in_FS_OFFSET = pcStack_13c;
  FUN_00403efc(&iStack_24,2);
  return;
}


