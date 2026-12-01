
/* ==== FUN_00525e50 @ 00525e50 ==== 
 * signature: uint __stdcall FUN_00525e50(void)
 * body: 00525e50-00525e81
 */

uint FUN_00525e50(void)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  
  pbVar3 = &stack0x00000004;
  uVar2 = 0xffffffff;
  iVar4 = 4;
  do {
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_0061223c + ((bVar1 ^ uVar2) & 0xff) * 4);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return uVar2 | 0x80000000;
}


