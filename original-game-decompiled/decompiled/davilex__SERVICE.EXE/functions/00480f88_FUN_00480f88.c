
/* ==== FUN_00480f88 @ 00480f88 ==== 
 * signature: undefined __register FUN_00480f88(int param_1)
 * body: 00480f88-00481013
 */

void FUN_00480f88(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_0041919c(*(int *)(param_1 + 4));
    if (-1 < iVar1 + -1) {
      iVar5 = 0;
      do {
        piVar2 = (int *)FUN_00419130(*(int *)(param_1 + 4),iVar5);
        uVar3 = FUN_00403398(piVar2,(int)&PTR_TPersistent_vmt_000_0047e484);
        if ((char)uVar3 == '\0') {
LAB_00480fe1:
          uVar3 = FUN_00403398(piVar2,(int)&PTR_TPersistent_vmt_000_0047d788);
          if ((char)uVar3 != '\0') {
            iVar4 = FUN_00409028((undefined *)piVar2[0x13],*(undefined **)(param_1 + 0x48));
            if (iVar4 != 0) {
              TDatabase_set_SessionName(piVar2,*(uint **)(param_1 + 0x48));
            }
          }
        }
        else {
          iVar4 = FUN_00409028((undefined *)piVar2[0x85],*(undefined **)(param_1 + 0x48));
          if (iVar4 == 0) goto LAB_00480fe1;
          TDBDataSet_set_SessionName(piVar2,*(undefined4 **)(param_1 + 0x48));
        }
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}


