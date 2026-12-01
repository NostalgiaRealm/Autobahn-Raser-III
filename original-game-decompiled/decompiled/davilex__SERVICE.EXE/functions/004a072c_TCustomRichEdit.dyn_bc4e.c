
/* ==== TCustomRichEdit.dyn_bc4e @ 004a072c ==== 
 * signature: undefined __register TCustomRichEdit.dyn_bc4e(int * param_1, int param_2, undefined4 param_3)
 * body: 004a072c-004a07a5
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomRichEdit_dyn_bc4e(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(iVar1 + 8);
  if (iVar2 == 0x701) {
    (**(code **)(*param_1 + 0xdc))(param_1,iVar1 + 0xc);
  }
  else if (iVar2 == 0x702) {
    FUN_004033fc(param_1,0,param_3);
  }
  else if (iVar2 == 0x704) {
    uVar3 = FUN_004a07d8((int)param_1,*(undefined4 *)(iVar1 + 0x18),*(uint *)(iVar1 + 0x1c));
    if ((char)uVar3 == '\0') {
      *(undefined4 *)(param_2 + 0xc) = 1;
    }
  }
  else if ((iVar2 == 0x708) &&
          (uVar3 = FUN_004a07a8((int)param_1,*(undefined4 *)(iVar1 + 0xc),
                                *(undefined4 *)(iVar1 + 0x10)), (char)uVar3 == '\0')) {
    *(undefined4 *)(param_2 + 0xc) = 1;
  }
  return;
}


