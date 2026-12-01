
/* ==== FUN_005ad427 @ 005ad427 ==== 
 * signature: undefined __stdcall FUN_005ad427(void)
 * body: 005ad427-005ad46c
 */

void FUN_005ad427(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_007a8ab4 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_007a8ab8 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == unaff_EBX && (*(int *)(unaff_EBP + -0x2c) != unaff_EBX)))) {
    __abnormal_termination();
    FUN_005ad65b((int)unaff_EDI);
  }
  return;
}


