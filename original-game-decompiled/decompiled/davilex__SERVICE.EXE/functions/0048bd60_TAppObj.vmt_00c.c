
/* ==== TAppObj.vmt_00c @ 0048bd60 ==== 
 * signature: undefined TAppObj.vmt_00c(void)
 * body: 0048bd60-0048bda8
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
  bVar1 = FUN_0048c1a8(param_1,abStack_28);
  if (bVar1) {
    do {
      piStack_c = (int *)FUN_0048c8b8(piStack_8,abStack_28);
      FUN_00473610(piStack_c);
      cVar2 = FUN_0048c1d0(piStack_8,abStack_28);
    } while (cVar2 != '\0');
  }
  (**(code **)(*piStack_8 + 0x24))();
  return;
}


