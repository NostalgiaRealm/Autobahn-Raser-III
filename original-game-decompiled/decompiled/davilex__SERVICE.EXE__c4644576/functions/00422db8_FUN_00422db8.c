
/* ==== FUN_00422db8 @ 00422db8 ==== 
 * signature: undefined __register FUN_00422db8(void)
 * body: 00422db8-00422e19
 */

void FUN_00422db8(void)

{
  BYTE BVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  byte bVar5;
  
  bVar5 = 0;
  iVar2 = MulDiv(8,DAT_00525658,0x48);
  DAT_005203e8 = -iVar2;
  if (PTR_DAT_00524718[8] != '\0') {
    BVar1 = FUN_00422d74();
    if (BVar1 == 0x80) {
      puVar3 = &DAT_00422e1c;
      pcVar4 = s_MS_Sans_Serif_005203ef;
      for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)pcVar4 = *puVar3;
        puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
        pcVar4 = pcVar4 + ((uint)bVar5 * -2 + 1) * 4;
      }
      iVar2 = MulDiv(9,DAT_00525658,0x48);
      DAT_005203e8 = -iVar2;
      DAT_005203ee = 0x80;
    }
  }
  return;
}


