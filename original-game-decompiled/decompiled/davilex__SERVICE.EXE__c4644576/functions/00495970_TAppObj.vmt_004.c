
/* ==== TAppObj.vmt_004 @ 00495970 ==== 
 * signature: undefined TAppObj.vmt_004(void)
 * body: 00495970-004959c5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppObj_vmt_004(int *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  byte abStack_28 [28];
  int *piStack_c;
  int *piStack_8;
  
  piStack_8 = param_1;
  TAppObjBase_vmt_004();
  piVar3 = (int *)FUN_00495b70((int)piStack_8);
  if (piVar3 == piStack_8) {
    bVar1 = FUN_00495d30(piStack_8,abStack_28);
    if (bVar1) {
      do {
        piStack_c = (int *)FUN_004966ec(piStack_8,abStack_28);
        FUN_0047ad60(piStack_c);
        cVar2 = FUN_00495d54(piStack_8,abStack_28);
      } while (cVar2 != '\0');
    }
  }
  return;
}


