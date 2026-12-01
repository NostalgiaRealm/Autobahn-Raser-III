
/* ==== TAppObj.vmt_004 @ 0048bc38 ==== 
 * signature: undefined TAppObj.vmt_004(void)
 * body: 0048bc38-0048bc8d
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
  piVar3 = (int *)FUN_0048bdb8((int)piStack_8);
  if (piVar3 == piStack_8) {
    bVar1 = FUN_0048bf78(piStack_8,abStack_28);
    if (bVar1) {
      do {
        piStack_c = (int *)FUN_0048c8b8(piStack_8,abStack_28);
        FUN_00473a7c(piStack_c);
        cVar2 = FUN_0048bf9c(piStack_8,abStack_28);
      } while (cVar2 != '\0');
    }
  }
  return;
}


