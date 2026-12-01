
/* ==== USER32.DLL::GetIconInfo @ 00407cb8 ==== 
 * signature: BOOL __stdcall GetIconInfo(HICON hIcon, PICONINFO piconinfo)
 * body: 00407cb8-00407cbd
 * thunk to: USER32.DLL::GetIconInfo
 */

BOOL __stdcall GetIconInfo(HICON hIcon,PICONINFO piconinfo)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407cb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetIconInfo(hIcon,piconinfo);
  return BVar1;
}


