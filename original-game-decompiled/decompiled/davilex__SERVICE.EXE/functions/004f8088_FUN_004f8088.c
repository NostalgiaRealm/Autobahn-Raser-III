
/* ==== FUN_004f8088 @ 004f8088 ==== 
 * signature: undefined FUN_004f8088(void)
 * body: 004f8088-004f821d
 */

void FUN_004f8088(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  char *pcStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int *piStack_10;
  char *pcStack_c;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  pcStack_20 = (char *)0x0;
  pcStack_c = (char *)0x0;
  puStack_28 = &UNK_004f821e;
  puStack_2c = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_2c;
  iStack_8 = param_1;
  FUN_00403e30((int *)&pcStack_c);
  iVar1 = FUN_00402b50();
  if (0 < iVar1) {
    iStack_18 = 1;
    iStack_1c = iVar1;
    do {
      FUN_00402bb0(iStack_18,(int *)&pcStack_20);
      puStack_2c = &UNK_004f8234;
      FUN_0040416c((int *)&pcStack_c,3);
      iStack_18 = iStack_18 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  iVar1 = FUN_00404394("-r",pcStack_c);
  if (iVar1 == 1) {
    piStack_14 = (int *)0x0;
    FUN_004042f0((int *)&pcStack_c,1,2);
    iVar1 = (**(code **)(**(int **)(*(int *)(iStack_8 + 0x378) + 0x1ec) + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    if (-1 < (int)uVar2) {
      iStack_1c = uVar2 + 1;
      iStack_18 = 0;
      do {
        piVar3 = *(int **)(*(int *)(iStack_8 + 0x378) + 0x1ec);
        piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(piVar3,iStack_18);
        uVar4 = FUN_00403398(piVar3,(int)&PTR_LAB_0048bbdf_1_004c54dc);
        if ((char)uVar4 != '\0') {
          piVar3 = *(int **)(*(int *)(iStack_8 + 0x378) + 0x1ec);
          piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(piVar3,iStack_18);
          piStack_10 = (int *)FUN_004033b0(piVar3,(int)&PTR_LAB_0048bbdf_1_004c54dc);
          (**(code **)(*(int *)piStack_10[8] + 0x6c))((int *)piStack_10[8],&pcStack_20);
          iVar1 = FUN_00404394(pcStack_20,pcStack_c);
          if (iVar1 == 1) {
            (**(code **)(*(int *)piStack_10[8] + 0x6c))((int *)piStack_10[8],&pcStack_20);
            iVar1 = FUN_004040ac((int)pcStack_20);
            FUN_004042f0((int *)&pcStack_c,1,iVar1);
            piStack_14 = piStack_10;
            break;
          }
        }
        iStack_18 = iStack_18 + 1;
        iStack_1c = iStack_1c + -1;
      } while (iStack_1c != 0);
    }
    if (piStack_14 != (int *)0x0) {
      FUN_004f5b18(*(int **)(iStack_8 + 0x378),piStack_14);
    }
  }
  *in_FS_OFFSET = puStack_2c;
  puStack_24 = &UNK_004f8225;
  puStack_28 = (undefined *)0x4f8215;
  FUN_00403e30((int *)&pcStack_20);
  puStack_28 = (undefined *)0x4f821d;
  FUN_00403e30((int *)&pcStack_c);
  return;
}


