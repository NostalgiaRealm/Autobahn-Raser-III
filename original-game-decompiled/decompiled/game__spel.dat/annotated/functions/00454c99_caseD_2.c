
/* ==== switchD_00454c72::caseD_2 @ 00454c99 ==== 
 * signature: undefined4 __fastcall caseD_2(undefined4 param_1, int param_2)
 * body: 00454c99-00454cba
 */

undefined4 __fastcall switchD_00454c72::caseD_2(undefined4 param_1,int param_2)

{
  char cVar1;
  int unaff_ESI;
  
  cVar1 = FUN_004a4b40(*(int *)(unaff_ESI + 0x10 + param_2));
  if (cVar1 == '\0') {
    *(undefined4 *)(unaff_ESI + 0x2c + DAT_00770c00) = 3;
    return 1;
  }
  return 1;
}


