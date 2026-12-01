
/* ==== FUN_004eea52 @ 004eea52 ==== 
 * signature: undefined __stdcall FUN_004eea52(void)
 * body: 004eea52-004eeacd
 */

void FUN_004eea52(void)

{
  char cVar1;
  uint uVar2;
  int unaff_EBX;
  int unaff_EBP;
  uint *unaff_ESI;
  char *unaff_EDI;
  char *pcVar3;
  char *pcVar4;
  
  unaff_ESI[0xb] = (uint)unaff_EDI;
  unaff_ESI[0xc] = (uint)unaff_EDI;
  unaff_ESI[0xd] = (uint)unaff_EDI;
  unaff_ESI[0xe] = (uint)unaff_EDI;
  unaff_ESI[0xf] = 0xffffffff;
  unaff_ESI[0x10] = 0xffffffff;
  unaff_ESI[0x13] = (uint)unaff_EDI;
  FUN_004ee4f0((int)unaff_ESI,0xfe,1,2,0xfe,200,0xc9);
  pcVar4 = (char *)unaff_ESI[2];
  if (pcVar4 == unaff_EDI) {
LAB_004eeae3:
    DAT_007a63b8 = SetWindowLongA(*(HWND *)(unaff_EBX + 0x18),-4,0x4eeb10);
    FUN_004eccf0(unaff_EBP,*(undefined4 *)(unaff_EBX + 0x10));
    return;
  }
  uVar2 = 0xffffffff;
  pcVar3 = pcVar4;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (~uVar2 - 1 <= *unaff_ESI) {
    uVar2 = 0xffffffff;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (~uVar2 - 1 < 0x65) {
      _strncpy((char *)(unaff_ESI + 0x14),(char *)unaff_ESI[2],100);
      goto LAB_004eeae3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____create_ownedit_box__de_0060f0f0);
}


