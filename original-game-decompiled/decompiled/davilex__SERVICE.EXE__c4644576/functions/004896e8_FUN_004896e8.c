
/* ==== FUN_004896e8 @ 004896e8 ==== 
 * signature: undefined __register FUN_004896e8(int param_1)
 * body: 004896e8-00489776
 */

void FUN_004896e8(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_00419760(*(int *)(param_1 + 4));
    if (-1 < iVar1 + -1) {
      iVar5 = 0;
      do {
        piVar2 = (int *)FUN_00419734(*(int *)(param_1 + 4),iVar5);
        uVar3 = FUN_00403334(piVar2,(int)&PTR_TPersistent_vmt_000_00486138);
        if ((char)uVar3 == '\0') {
LAB_00489741:
          uVar3 = FUN_00403334(piVar2,(int)&PTR_TPersistent_vmt_000_004851c0);
          if ((char)uVar3 != '\0') {
            iVar4 = FUN_0040940c((undefined *)piVar2[0x21],*(undefined **)(param_1 + 0x48));
            if (iVar4 != 0) {
              TDatabase_set_SessionName(piVar2,*(uint **)(param_1 + 0x48));
            }
          }
        }
        else {
          iVar4 = FUN_0040940c((undefined *)piVar2[0x8d],*(undefined **)(param_1 + 0x48));
          if (iVar4 == 0) goto LAB_00489741;
          TDBDataSet_set_SessionName(piVar2,*(undefined4 **)(param_1 + 0x48));
        }
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}


