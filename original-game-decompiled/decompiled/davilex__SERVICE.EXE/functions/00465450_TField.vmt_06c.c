
/* ==== TField.vmt_06c @ 00465450 ==== 
 * signature: undefined TField.vmt_06c(void)
 * body: 00465450-004654b9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TField_vmt_06c(int *param_1)

{
  ushort uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_1[0xf];
  if (((param_1[0x21] != 0) && (cVar3 = (**(code **)(*param_1 + 0xbc))(), cVar3 == '\0')) &&
     (*(char *)((int)param_1 + 0x32) == '\0')) {
    if (*(ushort *)((int)param_1 + 0x3a) == 0) {
      for (piVar2 = (int *)param_1[0x21]; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x21]) {
        uVar1 = *(ushort *)((int)piVar2 + 0x3a);
        if (uVar1 != 0) {
          uVar4 = (**(code **)(*piVar2 + 0x78))();
          return iVar5 + ((uVar4 & 0xffff) + 1) * (uint)uVar1;
        }
      }
    }
    else {
      iVar5 = iVar5 + (uint)*(ushort *)((int)param_1 + 0x3a);
    }
  }
  return iVar5;
}


