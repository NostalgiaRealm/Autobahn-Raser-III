
/* ==== thunk_FUN_0042b080 @ 0042b830 ==== 
 * signature: undefined __stdcall thunk_FUN_0042b080(void)
 * body: 0042b830-0042b834
 * thunk to: FUN_0042b080
 */

void thunk_FUN_0042b080(void)

{
  LPVOID pvVar1;
  
  pvVar1 = DAT_0071dcf4;
  if (DAT_0071dcf4 != (LPVOID)0x0) {
    FUN_0042afe0(DAT_0071dcf4);
    FUN_00599079(pvVar1);
    DAT_0071dcf4 = (LPVOID)0x0;
  }
  return;
}


