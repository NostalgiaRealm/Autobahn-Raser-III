
/* ==== TAppObj.vmt_000 @ 00495918 ==== 
 * signature: undefined TAppObj.vmt_000(void)
 * body: 00495918-0049596d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppObj_vmt_000(int *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  byte abStack_28 [28];
  undefined4 *puStack_c;
  int *piStack_8;
  
  piStack_8 = param_1;
  TAppObjBase_vmt_000();
  piVar3 = (int *)FUN_00495b70((int)piStack_8);
  if (piVar3 == piStack_8) {
    bVar1 = FUN_00495d30(piStack_8,abStack_28);
    if (bVar1) {
      do {
        puStack_c = (undefined4 *)FUN_004966ec(piStack_8,abStack_28);
        FUN_0047ad40(puStack_c);
        cVar2 = FUN_00495d54(piStack_8,abStack_28);
      } while (cVar2 != '\0');
    }
  }
  return;
}


