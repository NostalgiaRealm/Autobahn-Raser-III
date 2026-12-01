
/* ==== FUN_1008_548e @ 1008:548e ==== 
 * signature: undefined __cdecl16far FUN_1008_548e(void)
 * body: 1008:548e-1008:5540
 */

void __cdecl16far FUN_1008_548e(void)

{
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  byte local_106 [258];
  int local_4;
  
  if ((*(byte *)(DAT_1018_0124 + 2) & 0x80) == 0) {
    FUN_1008_589e();
  }
  else {
    iVar3 = DAT_1018_0126 + (-(uint)(0xffd4 < DAT_1018_0124) & 0x8c);
    pcVar1 = FUN_1008_d818((char *)(DAT_1018_0124 + 0x2b),iVar3);
    for (iVar4 = DAT_1018_064a; local_4 = iVar3, iVar4 != 0; iVar4 = iVar4 + -1) {
      pcVar1 = FUN_1008_d818(pcVar1,iVar3);
    }
    pbVar2 = (byte *)FUN_1008_d818(pcVar1,iVar3);
    local_4 = iVar3;
    FUN_1008_b590(local_106,unaff_SS,pbVar2,iVar3);
    pcVar1 = FUN_1010_9a12((char *)local_106,unaff_SS,0x5c);
    FUN_1008_5542((int)local_106,unaff_SS,(int)pcVar1 - (int)local_106);
  }
  return;
}


