
/* ==== TField.vmt_074 @ 0046a798 ==== 
 * signature: undefined TField.vmt_074(void)
 * body: 0046a798-0046a7f5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TField_vmt_074(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1[0x11];
  if (((param_1[0x23] != 0) && (cVar2 = (**(code **)(*param_1 + 0xc4))(), cVar2 == '\0')) &&
     (*(char *)((int)param_1 + 0x36) == '\0')) {
    if (param_1[0x10] < 1) {
      for (piVar1 = (int *)param_1[0x23]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x23]) {
        if (0 < piVar1[0x10]) {
          iVar3 = (**(code **)(*piVar1 + 0x80))();
          return iVar4 + (iVar3 + 1) * piVar1[0x10];
        }
      }
    }
    else {
      iVar4 = iVar4 + param_1[0x10];
    }
  }
  return iVar4;
}


