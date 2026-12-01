
/* ==== FUN_00408a4c @ 00408a4c ==== 
 * signature: undefined __register FUN_00408a4c(void)
 * body: 00408a4c-00408acc
 */

void FUN_00408a4c(void)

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
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  ppbVar2 = &local_8;
  LVar1 = GetThreadLocale();
  FUN_004087fc(LVar1,0x100b,0x408ae0,(int *)ppbVar2);
  Calendar = FUN_004064f0(local_8,1,extraout_ECX);
  if (Calendar - 3 < 3) {
    CVar3 = 4;
    Calendar_00 = Calendar;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_004089c8,LVar1,Calendar_00,CVar3);
    CVar3 = 3;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_00408a04,LVar1,Calendar,CVar3);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00408ad4;
  pcStack_14 = (code *)0x408acc;
  FUN_00403358((int *)&local_8);
  return;
}


