
/* ==== FUN_00454084 @ 00454084 ==== 
 * signature: uint __register FUN_00454084(undefined * param_1, int param_2)
 * body: 00454084-004540fb
 */

uint FUN_00454084(undefined *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_EBX;
  uint uVar4;
  int iVar5;
  
  uVar4 = unaff_EBX & 0xffffff00;
  iVar2 = FUN_004040ac((int)param_1);
  if (0 < iVar2) {
    iVar5 = 1;
    do {
      cVar1 = param_1[iVar5 + -1];
      if (cVar1 == '!') {
        uVar4 = uVar4 | 1;
      }
      else if ((cVar1 == '>') && (iVar5 < param_2)) {
        uVar4 = uVar4 & 0xfffffffb;
        if ((iVar5 < 2) || (param_1[iVar5 + -2] != '<')) {
          uVar4 = uVar4 | 2;
        }
      }
      else if ((cVar1 == '<') && (iVar5 < param_2)) {
        uVar4 = uVar4 & 0xfffffffd | 4;
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  uVar3 = FUN_00453f30(param_1,param_2);
  if ((char)uVar3 == '\x01') {
    uVar4 = uVar4 | 8;
  }
  return uVar4;
}


