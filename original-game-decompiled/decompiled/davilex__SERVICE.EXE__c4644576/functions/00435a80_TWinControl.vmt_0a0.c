
/* ==== TWinControl.vmt_0a0 @ 00435a80 ==== 
 * signature: undefined __register TWinControl.vmt_0a0(int * param_1)
 * body: 00435a80-00435ad3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_0a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00432520((int)param_1);
  if (iVar1 < 1) {
    iVar1 = FUN_0040a28c((char *)FUN_00435ad4);
    param_1[0x15] = iVar1;
  }
  else {
    piVar2 = FUN_0040a26c(iVar1 + 1);
    param_1[0x15] = (int)piVar2;
    iVar1 = FUN_0040a280((int)piVar2);
    FUN_00432530((int)param_1,piVar2,iVar1);
  }
  FUN_0043118c();
  (**(code **)(*param_1 + 0x9c))();
  return;
}


