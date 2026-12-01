
/* ==== FUN_00458b0c @ 00458b0c ==== 
 * signature: char __register FUN_00458b0c(int * param_1, byte * param_2, int param_3)
 * body: 00458b0c-00458ba7
 */

char FUN_00458b0c(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  WPARAM WVar5;
  
  cVar2 = '\x01';
  if (param_1[0x82] != 0) {
    cVar2 = '\0';
    iVar3 = FUN_0045717c((undefined *)param_1[0x82],param_3);
    if (-1 < iVar3) {
      uVar4 = FUN_00456c4c((undefined *)param_1[0x82],iVar3);
      bVar1 = *param_2;
      cVar2 = FUN_00458ca4((int)param_1,param_2,iVar3);
      if (((cVar2 == '\0') && ((byte)((char)uVar4 - 4U) < 2)) &&
         (iVar3 = FUN_00459384((int)param_1,iVar3,bVar1), 0 < iVar3)) {
        WVar5 = FUN_00457144((undefined *)param_1[0x82],iVar3);
        FUN_00457d4c(param_1,WVar5);
        return '\0';
      }
    }
  }
  if (cVar2 == '\0') {
    MessageBeep(0);
  }
  return cVar2;
}


