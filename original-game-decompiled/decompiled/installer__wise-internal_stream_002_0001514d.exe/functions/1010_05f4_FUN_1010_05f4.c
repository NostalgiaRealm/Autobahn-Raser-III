
/* ==== FUN_1010_05f4 @ 1010:05f4 ==== 
 * signature: undefined2 __cdecl16near FUN_1010_05f4(void)
 * body: 1010:05f4-1010:06b0
 */

undefined2 __cdecl16near FUN_1010_05f4(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int local_6;
  
  for (local_6 = 0; local_6 < 6; local_6 = local_6 + 1) {
    if ((*(int *)(local_6 * 0x18 + 0x372) != 0) || (*(int *)(local_6 * 0x18 + 0x374) != 0)) {
      FREEPROCINSTANCE(unaff_CS,*(undefined2 *)(local_6 * 0x18 + 0x372));
      *(undefined2 *)(local_6 * 0x18 + 0x372) = 0;
      *(undefined2 *)(local_6 * 0x18 + 0x374) = 0;
      unaff_CS = 0x1030;
    }
  }
  FUN_1010_002e();
  if (DAT_1018_0178 != 0) {
    GLOBALDELETEATOM(unaff_CS,DAT_1018_0178);
    unaff_CS = 0x1030;
  }
  if (DAT_1018_0176 != 0) {
    GLOBALDELETEATOM(unaff_CS,DAT_1018_0176);
    unaff_CS = 0x1030;
  }
  if (DAT_1018_017a == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = GLOBALDELETEATOM(unaff_CS,DAT_1018_017a);
  }
  DAT_1018_0170 = 0;
  return uVar1;
}


