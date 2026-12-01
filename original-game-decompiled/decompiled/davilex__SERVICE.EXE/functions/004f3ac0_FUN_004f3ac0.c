
/* ==== FUN_004f3ac0 @ 004f3ac0 ==== 
 * signature: undefined __register FUN_004f3ac0(int param_1, int param_2, short param_3)
 * body: 004f3ac0-004f3bbd
 */

void FUN_004f3ac0(int param_1,int param_2,short param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  undefined4 uVar6;
  
  iVar4 = *(int *)(param_1 + 0x2060);
  sVar1 = *(short *)(iVar4 + param_3 * 2);
  while( true ) {
    while( true ) {
      sVar5 = param_3 * 2;
      if (*(short *)(param_1 + 0x2064) < sVar5) {
        *(short *)(iVar4 + param_3 * 2) = sVar1;
        return;
      }
      sVar2 = *(short *)(iVar4 + sVar5 * 2);
      sVar3 = *(short *)(iVar4 + 2 + sVar5 * 2);
      if ((*(short *)(param_1 + 0x2064) <= sVar5) ||
         (uVar6 = FUN_004f3a88(param_2,*(int *)(param_1 + 0x205c),(int)sVar3,(int)sVar2),
         (char)uVar6 == '\0')) break;
      uVar6 = FUN_004f3a88(param_2,*(int *)(param_1 + 0x205c),(int)sVar1,(int)sVar3);
      if ((char)uVar6 != '\0') {
        *(short *)(iVar4 + param_3 * 2) = sVar1;
        return;
      }
      *(short *)(iVar4 + param_3 * 2) = sVar3;
      param_3 = sVar5 + 1;
    }
    uVar6 = FUN_004f3a88(param_2,*(int *)(param_1 + 0x205c),(int)sVar1,(int)sVar2);
    if ((char)uVar6 != '\0') break;
    *(short *)(iVar4 + param_3 * 2) = sVar2;
    param_3 = sVar5;
  }
  *(short *)(iVar4 + param_3 * 2) = sVar1;
  return;
}


