
/* ==== TAppObj.vmt_020 @ 004961b4 ==== 
 * signature: undefined TAppObj.vmt_020(void)
 * body: 004961b4-00496219
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppObj_vmt_020(int *param_1)

{
  bool bVar1;
  char cVar2;
  byte abStack_2c [28];
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  piStack_8 = param_1;
  bVar1 = FUN_00495d30(param_1,abStack_2c);
  if (bVar1) {
    do {
      FUN_004968c8(piStack_8,abStack_2c,'\x01',&piStack_c,&piStack_10);
      cVar2 = (**(code **)(*piStack_10 + 0x18))();
      if (cVar2 == '\0') {
        (**(code **)(*piStack_c + 0x68))();
      }
      else {
        (**(code **)(*piStack_c + 100))();
      }
      cVar2 = FUN_00495d54(piStack_8,abStack_2c);
    } while (cVar2 != '\0');
  }
  (**(code **)(*piStack_8 + 0x1c))();
  return;
}


