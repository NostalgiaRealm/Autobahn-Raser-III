
/* ==== FUN_1008_d6e6 @ 1008:d6e6 ==== 
 * signature: undefined __cdecl16far FUN_1008_d6e6(void)
 * body: 1008:d6e6-1008:d730
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_d6e6(void)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_CS;
  
  DAT_1018_058d = 0;
  for (uVar2 = 0; uVar2 < DAT_1018_049c; uVar2 = uVar2 + 1) {
    iVar1 = LSTRCMPI(unaff_CS,0xba4c,0x1010,uVar2 * 0x11 + DAT_1018_0654);
    if (iVar1 == 0) break;
    unaff_CS = 0x1098;
  }
  if ((uVar2 < DAT_1018_049c) && (*(char *)(uVar2 * 0x100 + (int)_DAT_1018_04ae) != '\0')) {
    DAT_1018_058d = (char)uVar2;
  }
  return;
}


