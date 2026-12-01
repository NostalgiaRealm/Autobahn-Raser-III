
/* ==== FUN_004193e0 @ 004193e0 ==== 
 * signature: undefined __stdcall FUN_004193e0(void)
 * body: 004193e0-0041950e
 */

void FUN_004193e0(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  
  pFVar1 = (FILE *)FUN_005a8084(s_GAMEPLAY_TXT_005e9828,&DAT_005e9824);
  if (pFVar1 != (FILE *)0x0) {
    FUN_005a8032((int *)pFVar1,(byte *)s_Track__d_Level__d_005e9838);
    FUN_005a8032((int *)pFVar1,(byte *)s_Player___d_005e984c);
    FUN_005a8032((int *)pFVar1,(byte *)s_Finished__d_005e985c);
    FUN_005a8032((int *)pFVar1,(byte *)s_Lap_1_time__d_005e986c);
    FUN_005a8032((int *)pFVar1,(byte *)s_Lap_2_time__d_005e987c);
    __ftol();
    FUN_005a8032((int *)pFVar1,(byte *)s_Average_speed__d_005e988c);
    FUN_005a8032((int *)pFVar1,(byte *)s_Euros_found__d_005e98a0);
    FUN_005a8032((int *)pFVar1,(byte *)s_Eddy_Tommy_James_Kat_Barbara_005e98b4);
    iVar3 = 0;
    do {
      iVar2 = 0;
      if (DAT_0062d860 != -1 && -1 < DAT_0062d860 + 1) {
        do {
          FUN_005a8032((int *)pFVar1,(byte *)s__d___d__005e98d8);
          iVar2 = iVar2 + 1;
        } while (iVar2 < DAT_0062d860 + 1);
      }
      FUN_005a8032((int *)pFVar1,&DAT_005e98e4);
      iVar3 = iVar3 + 4;
    } while (iVar3 < 0x50);
    FUN_005a8032((int *)pFVar1,(byte *)s___________________________________005e98e8);
    FUN_005a7fdc(pFVar1);
  }
  return;
}


