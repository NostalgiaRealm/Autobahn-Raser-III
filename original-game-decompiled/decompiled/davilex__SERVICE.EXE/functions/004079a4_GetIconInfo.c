
/* ==== USER32.DLL::GetIconInfo @ 004079a4 ==== 
 * signature: BOOL __stdcall GetIconInfo(HICON hIcon, PICONINFO piconinfo)
 * body: 004079a4-004079a9
 * thunk to: USER32.DLL::GetIconInfo
 */

BOOL __stdcall GetIconInfo(HICON hIcon,PICONINFO piconinfo)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004079a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetIconInfo(hIcon,piconinfo);
  return BVar1;
}


