
/* ==== FUN_00432590 @ 00432590 ==== 
 * signature: undefined __stdcall FUN_00432590(void)
 * body: 00432590-00432791
 */

void FUN_00432590(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0x28;
  iVar3 = 0;
  FUN_00432410();
  iVar2 = FUN_004dd120(0x1b);
  while (iVar2 == 0) {
    iVar2 = FUN_004dd120(0x26);
    if (iVar2 != 0) {
      FUN_004dc330(0,0,iVar4,&DAT_005ee05c);
      iVar4 = iVar4 + -0x14;
      iVar3 = iVar3 + -1;
      if (iVar4 < 0x28) {
        iVar4 = 0x8c;
        iVar3 = 5;
      }
      FUN_004dc330(0,0,iVar4,&DAT_005ee060);
      FUN_00431ec0(0x26);
    }
    iVar2 = FUN_004dd120(0x28);
    if (iVar2 != 0) {
      FUN_004dc330(0,0,iVar4,&DAT_005ee064);
      iVar4 = iVar4 + 0x14;
      iVar3 = iVar3 + 1;
      if (0x8c < iVar4) {
        iVar4 = 0x28;
        iVar3 = 0;
      }
      FUN_004dc330(0,0,iVar4,&DAT_005ee068);
      FUN_00431ec0(0x28);
    }
    iVar2 = FUN_004dd120(0x25);
    if (iVar2 != 0) {
      iVar2 = iVar3 + (DAT_00756900 + DAT_0075680c * 10) * 6;
      fVar1 = *(float *)(&DAT_0071ca60 + iVar2 * 4);
      *(float *)(&DAT_0071ca60 + iVar2 * 4) = fVar1 - 0.1;
      if (fVar1 - 0.1 < 0.0) {
        *(undefined4 *)(&DAT_0071ca60 + iVar2 * 4) = 0;
      }
      FUN_004dc330(0,0x14,(iVar3 * 5 + 10) * 4,(byte *)s___Gear__d___f_005ee06c);
      FUN_00431ec0(0x25);
    }
    iVar2 = FUN_004dd120(0x27);
    if (iVar2 != 0) {
      iVar2 = iVar3 + (DAT_00756900 + DAT_0075680c * 10) * 6;
      *(float *)(&DAT_0071ca60 + iVar2 * 4) = *(float *)(&DAT_0071ca60 + iVar2 * 4) + 0.1;
      FUN_004dc330(0,0x14,(iVar3 * 5 + 10) * 4,(byte *)s___Gear__d___f_005ee07c);
      FUN_00431ec0(0x27);
    }
    iVar2 = FUN_004dd120(0x52);
    if (iVar2 != 0) {
      *(undefined4 *)(&DAT_0071ca60 + (iVar3 + (DAT_00756900 + DAT_0075680c * 10) * 6) * 4) = 0;
      FUN_004dc330(0,0x14,(iVar3 * 5 + 10) * 4,(byte *)s___Gear__d___f_005ee08c);
      FUN_00431ec0(0x52);
    }
    iVar2 = FUN_004dd120(0x1b);
  }
  FUN_00431ec0(0x1b);
  return;
}


