
/* ==== FUN_00440350 @ 00440350 ==== 
 * signature: undefined __stdcall FUN_00440350(void)
 * body: 00440350-004403d2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00440350(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_00774900 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178;
  puVar3 = (undefined4 *)(iVar1 + 0x14);
  puVar4 = &DAT_007241d8;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  _DAT_00724208 = *(undefined4 *)(iVar1 + 8);
  _DAT_0072420c = *(undefined4 *)(iVar1 + 0xc);
  _DAT_00724210 = *(undefined4 *)(iVar1 + 0x10);
  FUN_00440210();
  DAT_00726c9c = DAT_00726c9c + 1;
  if (DAT_00726c98 <= DAT_00726c9c) {
    DAT_00726c9c = 0;
  }
  return;
}


