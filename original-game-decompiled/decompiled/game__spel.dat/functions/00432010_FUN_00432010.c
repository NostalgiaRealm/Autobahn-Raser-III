
/* ==== FUN_00432010 @ 00432010 ==== 
 * signature: int __cdecl FUN_00432010(int param_1)
 * body: 00432010-0043213b
 */

int __cdecl FUN_00432010(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0x28;
  if (0 < param_1) {
    iVar1 = 0x28;
    iVar2 = param_1;
    do {
      FUN_004dc330(0,0,iVar1,&DAT_005edcdc);
      iVar1 = iVar1 + 0x14;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_004dc330(0,0,0x28,&DAT_005edce0);
  iVar2 = FUN_004dd120(0x20);
  while( true ) {
    if (iVar2 != 0) {
      FUN_00431ec0(0x20);
      return iVar4;
    }
    iVar2 = FUN_004dd120(0x26);
    if (iVar2 != 0) {
      FUN_004dc330(0,0,iVar3,&DAT_005edce4);
      iVar4 = iVar4 + -1;
      iVar3 = iVar3 + -0x14;
      if (iVar4 < 0) {
        iVar4 = param_1 + -1;
        iVar3 = (iVar4 * 5 + 10) * 4;
      }
      FUN_004dc330(0,0,iVar3,&DAT_005edce8);
      FUN_00431ec0(0x26);
    }
    iVar2 = FUN_004dd120(0x28);
    if (iVar2 != 0) {
      FUN_004dc330(0,0,iVar3,&DAT_005edcec);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x14;
      if (param_1 <= iVar4) {
        iVar4 = 0;
        iVar3 = 0x28;
      }
      FUN_004dc330(0,0,iVar3,&DAT_005edcf0);
      FUN_00431ec0(0x28);
    }
    iVar2 = FUN_004dd120(0x1b);
    if (iVar2 != 0) break;
    iVar2 = FUN_004dd120(0x20);
  }
  FUN_00431ec0(0x1b);
  return -1;
}


