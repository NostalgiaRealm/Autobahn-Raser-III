
/* ==== switchD_00455752::caseD_2 @ 00455778 ==== 
 * signature: undefined4 __stdcall caseD_2(void)
 * body: 00455778-0045579a
 */

undefined4 switchD_00455752::caseD_2(void)

{
  char cVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  cVar1 = FUN_004a4b40(*(int *)(unaff_ESI + 0x10 + unaff_EDI));
  if (cVar1 == '\0') {
    *(undefined4 *)(unaff_ESI + 0x2c + DAT_00770c00) = 3;
    return 1;
  }
  return 1;
}


