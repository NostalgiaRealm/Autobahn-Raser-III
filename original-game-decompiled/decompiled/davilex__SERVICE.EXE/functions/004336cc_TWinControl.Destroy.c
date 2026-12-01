
/* ==== TWinControl.Destroy @ 004336cc ==== 
 * signature: undefined __register TWinControl.Destroy(int * param_1, char param_2)
 * body: 004336cc-0043379c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TWinControl_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00418da0((int)piVar1);
  if ((char)piVar1[0x4e] != '\0') {
    *(undefined1 *)(piVar1 + 0x4e) = 0;
    FUN_0042f4c0((int)piVar1,'\0',extraout_ECX);
  }
  FUN_00406368(piVar1 + 0x4f);
  FUN_00403220((int *)piVar1[0x4d]);
  if (piVar1[9] != 0) {
    FUN_00434178(piVar1,'\x01');
  }
  if (piVar1[0x50] != 0) {
    (**(code **)(*piVar1 + 0xa0))();
  }
  iVar2 = FUN_004343b8((int)piVar1);
  while (iVar2 != 0) {
    piVar3 = (int *)FUN_0043437c((int)piVar1,iVar2 + -1);
    FUN_004341e4((int)piVar1,piVar3);
    (**(code **)(*piVar3 + -4))(piVar3,1);
    iVar2 = FUN_004343b8((int)piVar1);
  }
  FUN_00403220((int *)piVar1[0x49]);
  if (piVar1[0x58] != 0) {
    FUN_004455a4(piVar1[0x58]);
  }
  TControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


