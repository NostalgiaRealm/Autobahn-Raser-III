
/* ==== FUN_004a2ca0 @ 004a2ca0 ==== 
 * signature: undefined __stdcall FUN_004a2ca0(LPCSTR param_1, int param_2)
 * body: 004a2ca0-004a2cff
 */

void FUN_004a2ca0(LPCSTR param_1,int param_2)

{
  int iVar1;
  int *unaff_retaddr;
  
  FUN_004d9340(0,1);
  FUN_004d9360(&DAT_00604460);
  ShowWindow(DAT_0079b654,6);
  iVar1 = FUN_004e9430();
  while (iVar1 != 0) {
    iVar1 = FUN_004e9430();
  }
  MessageBoxExA((HWND)0x0,param_1,s_Assertion_failure_0060444c,0x10010,0);
  FUN_004d94d0();
  FUN_005a94d9(0);
  FUN_004a2c60((uint)(unaff_retaddr != (int *)0x0),
               (byte *)s__s___d__NULL_pointer_passed_to_C_00604464);
  if (*unaff_retaddr < (int)param_1) {
    *unaff_retaddr = (int)param_1;
  }
  if (param_2 < *unaff_retaddr) {
    *unaff_retaddr = param_2;
  }
  return;
}


