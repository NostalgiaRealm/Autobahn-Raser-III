
/* ==== FUN_004aa350 @ 004aa350 ==== 
 * signature: undefined __cdecl FUN_004aa350(int param_1, byte * param_2)
 * body: 004aa350-004aa3df
 */

void __cdecl FUN_004aa350(int param_1,byte *param_2)

{
  int iVar1;
  CHAR local_190 [400];
  
  if (param_1 == 0) {
    FUN_005a878e(local_190,param_2,(undefined4 *)&stack0x0000000c);
    FUN_004d9340(0,1);
    FUN_004d9360(&DAT_00604460);
    ShowWindow(DAT_0079b654,6);
    iVar1 = FUN_004e9430();
    while (iVar1 != 0) {
      iVar1 = FUN_004e9430();
    }
    MessageBoxExA((HWND)0x0,local_190,s_Assertion_failure_0060444c,0x10010,0);
    FUN_004d94d0();
    FUN_005a94d9(0);
  }
  return;
}


