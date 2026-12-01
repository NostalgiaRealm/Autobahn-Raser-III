
/* ==== FUN_005a9104 @ 005a9104 ==== 
 * signature: undefined __stdcall FUN_005a9104(void)
 * body: 005a9104-005a91a8
 */

void FUN_005a9104(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_007ac1a0 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_007ac1a0) goto LAB_005a9123;
  DAT_007ac1a0 = iVar1;
LAB_005a9123:
  DAT_007ab184 = FUN_005aa5fb(DAT_007ac1a0,4);
  if (DAT_007ab184 == (int *)0x0) {
    DAT_007ac1a0 = 0x14;
    DAT_007ab184 = FUN_005aa5fb(0x14,4);
    if (DAT_007ab184 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_00622988;
  do {
    *(undefined ***)(iVar1 + (int)DAT_007ab184) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x622c08);
  uVar4 = 0;
  puVar3 = &DAT_00622998;
  do {
    iVar1 = *(int *)((&DAT_007aae40)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x6229f8);
  return;
}


