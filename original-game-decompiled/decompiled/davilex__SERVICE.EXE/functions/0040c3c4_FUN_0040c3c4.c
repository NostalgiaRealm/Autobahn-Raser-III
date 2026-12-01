
/* ==== FUN_0040c3c4 @ 0040c3c4 ==== 
 * signature: undefined __register FUN_0040c3c4(void)
 * body: 0040c3c4-0040c444
 */

void FUN_0040c3c4(void)

{
  LCID LVar1;
  CALID Calendar;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  CALID Calendar_00;
  byte **ppbVar2;
  CALTYPE CVar3;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  ppbVar2 = &local_8;
  LVar1 = GetThreadLocale();
  FUN_0040c174(LVar1,0x100b,0x40c458,(int *)ppbVar2);
  Calendar = FUN_0040936c(local_8,1,extraout_ECX);
  if (Calendar - 3 < 3) {
    CVar3 = 4;
    Calendar_00 = Calendar;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_0040c340,LVar1,Calendar_00,CVar3);
    CVar3 = 3;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_0040c37c,LVar1,Calendar,CVar3);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040c44c;
  pcStack_14 = (code *)0x40c444;
  FUN_00403e30((int *)&local_8);
  return;
}


