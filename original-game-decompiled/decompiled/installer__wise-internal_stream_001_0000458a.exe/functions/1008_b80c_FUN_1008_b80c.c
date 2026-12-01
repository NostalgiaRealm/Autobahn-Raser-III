
/* ==== FUN_1008_b80c @ 1008:b80c ==== 
 * signature: undefined2 __cdecl16far FUN_1008_b80c(void)
 * body: 1008:b80c-1008:b9a2
 */

undefined2 __cdecl16far FUN_1008_b80c(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char *pcVar4;
  int iVar5;
  ulong uVar6;
  
  if ((*(byte *)(DAT_1018_0124 + 1) & 0x10) != 0) {
    iVar5 = 0;
    uVar2 = FUN_1000_0bc8();
    uVar1 = DAT_1018_0126;
    puVar3 = (uint *)(uVar2 + DAT_1018_0b88);
    iVar5 = (iVar5 + (uint)CARRY2(uVar2,DAT_1018_0b88)) * 0x100 + DAT_1018_0b8a;
    *puVar3 = DAT_1018_0124;
    puVar3[1] = uVar1;
    DAT_1018_0599 = DAT_1018_0599 + '\x01';
  }
  if (((*(byte *)(DAT_1018_0124 + 1) & 0x20) == 0) || ((*(byte *)(DAT_1018_0124 + 1) & 0x10) == 0))
  {
    iVar5 = DAT_1018_0126 + (-(uint)(0xfffd < DAT_1018_0124) & 0x8c);
    for (pcVar4 = (char *)(DAT_1018_0124 + 2); *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
    }
    FUN_1008_b5aa((byte *)CONCAT22(DAT_1018_047a,DAT_1018_0478),(byte *)(pcVar4 + 1),iVar5,0x7800);
    uVar6 = CONCAT22(DAT_1018_0124 + 2,(uint)*(byte *)(DAT_1018_0124 + 1)) & 0xffff000f;
    pcVar4 = FUN_1008_b9a4((int)uVar6,(char *)(uVar6 >> 0x10),
                           DAT_1018_0126 + (-(uint)(0xfffd < DAT_1018_0124) & 0x8c),DAT_1018_0478,
                           DAT_1018_047a);
    if (pcVar4 == (char *)0x0) {
      if ((*(byte *)(DAT_1018_0124 + 1) & 0x10) != 0) {
        DAT_1018_0599 = DAT_1018_0599 + -1;
      }
      if ((*(byte *)(DAT_1018_0124 + 1) & 0x40) != 0) {
        *(byte *)(DAT_1018_0124 + 1) = *(byte *)(DAT_1018_0124 + 1) ^ 0x60;
      }
      iVar5 = FUN_1008_b77c();
      if (iVar5 != 0) {
        return 0xffff;
      }
    }
  }
  else {
    *(byte *)(DAT_1018_0124 + 1) = *(byte *)(DAT_1018_0124 + 1) ^ 0x60;
  }
  return 0;
}


