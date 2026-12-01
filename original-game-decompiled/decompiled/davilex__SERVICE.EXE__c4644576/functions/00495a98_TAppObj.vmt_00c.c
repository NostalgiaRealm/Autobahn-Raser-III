
/* ==== TAppObj.vmt_00c @ 00495a98 ==== 
 * signature: undefined TAppObj.vmt_00c(void)
 * body: 00495a98-00495ae0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppObj_vmt_00c(int *param_1)

{
  bool bVar1;
  char cVar2;
  byte abStack_28 [28];
  int *piStack_c;
  int *piStack_8;
  
  piStack_8 = param_1;
  bVar1 = FUN_00495fa8(param_1,abStack_28);
  if (bVar1) {
    do {
      piStack_c = (int *)FUN_004966ec(piStack_8,abStack_28);
      FUN_0047a8f4(piStack_c);
      cVar2 = FUN_00495fd0(piStack_8,abStack_28);
    } while (cVar2 != '\0');
  }
  (**(code **)(*piStack_8 + 0x24))();
  return;
}


