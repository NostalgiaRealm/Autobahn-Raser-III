
/* ==== FUN_00422bd8 @ 00422bd8 ==== 
 * signature: undefined __register FUN_00422bd8(void)
 * body: 00422bd8-00422c39
 */

void FUN_00422bd8(void)

{
  BYTE BVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  byte bVar5;
  
  bVar5 = 0;
  iVar2 = MulDiv(8,DAT_0050b63c,0x48);
  DAT_005073d4 = -iVar2;
  if (PTR_DAT_0050aa88[8] != '\0') {
    BVar1 = FUN_00422b94();
    if (BVar1 == 0x80) {
      puVar3 = &DAT_00422c3c;
      pcVar4 = s_MS_Sans_Serif_005073db;
      for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)pcVar4 = *puVar3;
        puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
        pcVar4 = pcVar4 + ((uint)bVar5 * -2 + 1) * 4;
      }
      iVar2 = MulDiv(9,DAT_0050b63c,0x48);
      DAT_005073d4 = -iVar2;
      DAT_005073da = 0x80;
    }
  }
  return;
}


