
/* ==== KERNEL32.DLL::FatalAppExitA @ 00407234 ==== 
 * signature: void __stdcall FatalAppExitA(UINT uAction, LPCSTR lpMessageText)
 * body: 00407234-00407239
 * thunk to: KERNEL32.DLL::FatalAppExitA
 */

void __stdcall FatalAppExitA(UINT uAction,LPCSTR lpMessageText)

{
                    /* WARNING: Could not recover jumptable at 0x00407234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FatalAppExitA(uAction,lpMessageText);
  return;
}


