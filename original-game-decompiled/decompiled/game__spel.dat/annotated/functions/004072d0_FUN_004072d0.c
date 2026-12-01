
/* ==== FUN_004072d0 @ 004072d0 ==== 
 * signature: undefined __stdcall FUN_004072d0(void)
 * body: 004072d0-004072f6
 */

void FUN_004072d0(void)

{
  LPVOID pvVar1;
  
  pvVar1 = DAT_00625d24;
  if (DAT_00625d24 != (LPVOID)0x0) {
    FUN_00406d40(DAT_00625d24);
    FUN_00599079(pvVar1);
    DAT_00625d24 = (LPVOID)0x0;
  }
  return;
}


