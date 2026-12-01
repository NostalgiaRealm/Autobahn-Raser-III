
/* ==== USER32.DLL::PostQuitMessage @ 00407ec8 ==== 
 * signature: void __stdcall PostQuitMessage(int nExitCode)
 * body: 00407ec8-00407ecd
 * thunk to: USER32.DLL::PostQuitMessage
 */

void __stdcall PostQuitMessage(int nExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x00407ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostQuitMessage(nExitCode);
  return;
}


