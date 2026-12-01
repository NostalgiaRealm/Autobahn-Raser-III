
/* ==== TCustomForm.vmt_0bc @ 0044af7c ==== 
 * signature: undefined TCustomForm.vmt_0bc(void)
 * body: 0044af7c-0044afe2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_0bc(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) && ((char)param_1[0x5b] != '\0')) {
    (**(code **)(*param_1 + 0x74))();
    if (param_1[0x8a] != 0) {
      iVar1 = FUN_00440ae0(*(int *)(param_1[0x8a] + 0x28));
      if (-1 < iVar1 + -1) {
        iVar3 = 0;
        do {
          piVar2 = (int *)FUN_00440af0(*(int *)(param_1[0x8a] + 0x28),iVar3);
          if ((char)piVar2[0xc] != '\0') {
            (**(code **)(*piVar2 + 0x38))();
          }
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    FUN_0044af0c((int)param_1);
  }
  return;
}


