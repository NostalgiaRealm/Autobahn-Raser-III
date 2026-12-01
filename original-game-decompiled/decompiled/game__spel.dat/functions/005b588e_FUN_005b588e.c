
/* ==== FUN_005b588e @ 005b588e ==== 
 * signature: BOOL __stdcall FUN_005b588e(void)
 * body: 005b588e-005b58d9
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x005b589d) */
/* WARNING: Removing unreachable block (ram,0x005b58b6) */

BOOL FUN_005b588e(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}


