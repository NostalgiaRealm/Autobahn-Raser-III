
/* ==== FUN_004158f2 @ 004158f2 ==== 
 * signature: undefined __stdcall FUN_004158f2(undefined4 param_1, int param_2)
 * body: 004158f2-004158f3
 */

void FUN_004158f2(undefined4 param_1,int param_2)

{
  int unaff_EBX;
  char *unaff_retaddr;
  
  *(char *)(unaff_EBX + 0x57004158) = *(char *)(unaff_EBX + 0x57004158) + (char)unaff_EBX;
  *unaff_retaddr = *unaff_retaddr + (char)unaff_retaddr;
  *unaff_retaddr = *unaff_retaddr + (char)unaff_retaddr;
  if (DAT_005f945c != 0) {
    (&DAT_0062c95c)[param_2 * 0xe] = 0;
  }
  return;
}


