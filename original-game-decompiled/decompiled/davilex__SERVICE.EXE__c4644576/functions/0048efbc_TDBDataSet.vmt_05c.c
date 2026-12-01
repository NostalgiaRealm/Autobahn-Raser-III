
/* ==== TDBDataSet.vmt_05c @ 0048efbc ==== 
 * signature: undefined TDBDataSet.vmt_05c(void)
 * body: 0048efbc-0048f011
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TDBDataSet_vmt_05c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00487904(DAT_005259ac,*(undefined **)(param_1 + 0x234));
  if (iVar1 != 0) {
    iVar1 = FUN_00487904(DAT_005259ac,*(undefined **)(param_1 + 0x234));
    iVar1 = FUN_00487fd0(iVar1,*(undefined **)(param_1 + 0x230),*(int *)(param_1 + 4));
    if ((iVar1 == 0) || (uVar2 = FUN_0048a4c4(iVar1), (char)uVar2 == '\0')) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


