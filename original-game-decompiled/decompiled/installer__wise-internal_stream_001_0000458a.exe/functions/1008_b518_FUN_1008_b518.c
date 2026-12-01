
/* ==== FUN_1008_b518 @ 1008:b518 ==== 
 * signature: undefined __cdecl16far FUN_1008_b518(void)
 * body: 1008:b518-1008:b58f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_b518(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*_DAT_1018_0124 == '\x06') {
    uVar3 = (DAT_1018_064a + -1) * 0xc;
  }
  else {
    uVar3 = 0;
  }
  iVar1 = (int)*_DAT_1018_0124;
  DAT_1018_0126 =
       DAT_1018_0126 + (uint)CARRY2((uint)DAT_1018_0124,(uint)*(byte *)(iVar1 + 0x98)) * 0x100;
  DAT_1018_0124 = DAT_1018_0124 + *(byte *)(iVar1 + 0x98);
  for (iVar2 = (uint)*(byte *)(iVar1 + 0xd8) * DAT_1018_064a + (uint)*(byte *)(iVar1 + 0xb8);
      iVar2 != 0; iVar2 = iVar2 + -1) {
    thunk_FUN_1008_d510();
  }
  _DAT_1018_0124 =
       (char *)CONCAT22(DAT_1018_0126 +
                        (((int)uVar3 >> 0xf) + (uint)CARRY2((uint)DAT_1018_0124,uVar3)) * 0x100,
                        DAT_1018_0124 + uVar3);
  return;
}


