
/* ==== TWinControl.vmt_0a4 @ 004347f8 ==== 
 * signature: undefined __register TWinControl.vmt_0a4(int * param_1)
 * body: 004347f8-0043484b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_0a4(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00431464((int)param_1);
  if (iVar1 < 1) {
    iVar1 = FUN_00409da8((char *)FUN_0043484c);
    param_1[0x15] = iVar1;
  }
  else {
    piVar2 = FUN_00409d88(iVar1 + 1);
    param_1[0x15] = (int)piVar2;
    iVar1 = FUN_00409d9c((int)piVar2);
    FUN_00431474((int)param_1,piVar2,iVar1);
  }
  FUN_00430188();
  (**(code **)(*param_1 + 0xa0))();
  return;
}


