
/* ==== switchD_00455af9::caseD_2 @ 00455b20 ==== 
 * signature: undefined4 __fastcall caseD_2(int param_1)
 * body: 00455b20-00455b42
 */

undefined4 __fastcall switchD_00455af9::caseD_2(int param_1)

{
  char cVar1;
  int unaff_EDI;
  
  cVar1 = FUN_004a4b40(*(int *)(unaff_EDI + 0x10 + param_1));
  if (cVar1 == '\0') {
    *(undefined4 *)(unaff_EDI + 0x2c + DAT_00770c00) = 3;
    return 1;
  }
  return 1;
}


