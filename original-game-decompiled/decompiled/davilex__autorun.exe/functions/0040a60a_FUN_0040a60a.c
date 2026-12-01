
/* ==== FUN_0040a60a @ 0040a60a ==== 
 * signature: undefined FUN_0040a60a(void)
 * body: 0040a60a-0040a660
 */

void FUN_0040a60a(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  char *pcVar5;
  int unaff_EBP;
  char *unaff_EDI;
  byte bVar6;
  
  bVar6 = 0;
  uVar2 = 3;
  bVar4 = DAT_004114ec;
  if (*(char *)(unaff_EBP + -0x1a) != '\0') {
    uVar2 = 0x40f;
    bVar4 = DAT_004114ed;
  }
  if ((byte)uVar2 < bVar4) {
    bVar4 = (byte)uVar2;
  }
  pcVar5 = &UNK_0040a673 + (uint)(byte)(bVar4 + (char)((ushort)uVar2 >> 8)) * 5;
  iVar3 = 5;
  do {
    cVar1 = *pcVar5;
    if (cVar1 == '@') {
      return;
    }
    if (cVar1 == '$') {
      FUN_0040a661();
    }
    else if (cVar1 == '*') {
      FUN_0040a5a9();
    }
    else {
      *unaff_EDI = cVar1;
      unaff_EDI = unaff_EDI + (uint)bVar6 * -2 + 1;
    }
    pcVar5 = pcVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


