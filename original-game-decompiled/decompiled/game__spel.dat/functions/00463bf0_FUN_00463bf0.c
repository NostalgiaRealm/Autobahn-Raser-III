
/* ==== FUN_00463bf0 @ 00463bf0 ==== 
 * signature: undefined __cdecl FUN_00463bf0(int param_1)
 * body: 00463bf0-00463d89;00463d8d-00463da1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00463d8a-00463d8c
 */

void __cdecl FUN_00463bf0(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  FUN_004c3d80(&DAT_0076cee0,s_MPOLIZEI_005fbbdc);
  pvVar1 = (void *)FUN_004ab530();
  FUN_00450fe0((int)pvVar1,s_POLITIE_SIRENE_005fbbe8);
  FUN_004ab770(pvVar1);
  FUN_004aae40(pvVar1);
  iVar2 = (int)pvVar1 * 0xf0;
  *(undefined4 *)(iVar2 + 0x60 + DAT_00770c00) = 1;
  if (DAT_00756704 == 1) {
    *(undefined4 *)(iVar2 + 0x50 + DAT_00770c00) = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x50 + DAT_00770c00) = 1;
  }
  *(undefined4 *)(iVar2 + 0x5c + DAT_00770c00) = 0;
  *(code **)(iVar2 + 0x70 + DAT_00770c00) = FUN_0042d930;
  if ((-1 < param_1) && (param_1 < DAT_0076ceb8)) {
    (&DAT_00764ff4)[param_1 * 0xd0] = pvVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Path_does_not_exist__Pat_005fbc18);
}


