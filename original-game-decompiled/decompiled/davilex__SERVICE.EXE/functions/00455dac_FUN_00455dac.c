
/* ==== FUN_00455dac @ 00455dac ==== 
 * signature: char __register FUN_00455dac(int * param_1, byte * param_2, int param_3)
 * body: 00455dac-00455e47
 */

char FUN_00455dac(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  WPARAM WVar5;
  
  cVar2 = '\x01';
  if (param_1[0x81] != 0) {
    cVar2 = '\0';
    iVar3 = FUN_0045445c((undefined *)param_1[0x81],param_3);
    if (-1 < iVar3) {
      uVar4 = FUN_00453f30((undefined *)param_1[0x81],iVar3);
      bVar1 = *param_2;
      cVar2 = FUN_00455f3c((int)param_1,param_2,iVar3);
      if (((cVar2 == '\0') && ((byte)((char)uVar4 - 4U) < 2)) &&
         (iVar3 = FUN_00456614((int)param_1,iVar3,bVar1), 0 < iVar3)) {
        WVar5 = FUN_00454424((undefined *)param_1[0x81],iVar3);
        FUN_00455014(param_1,WVar5);
        return '\0';
      }
    }
  }
  if (cVar2 == '\0') {
    MessageBeep(0);
  }
  return cVar2;
}


