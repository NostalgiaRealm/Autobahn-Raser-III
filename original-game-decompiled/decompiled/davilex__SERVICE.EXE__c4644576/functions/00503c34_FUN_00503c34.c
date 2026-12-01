
/* ==== FUN_00503c34 @ 00503c34 ==== 
 * signature: undefined FUN_00503c34(void)
 * body: 00503c34-00503c6d
 */

/* WARNING: Unable to track spacebase fully for stack */

int FUN_00503c34(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBP;
  int unaff_ESI;
  int in_stack_00000000;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_ESI + 0x57) = *(char *)(unaff_ESI + 0x57) + (char)param_2;
  *(undefined4 *)(in_stack_00000000 + -4) = unaff_EBP;
  *(undefined4 *)(in_stack_00000000 + -8) = 0x503c46;
  iVar1 = FUN_00404174((int)param_1);
  iVar3 = 0;
  iVar2 = 0;
  if (-1 < iVar1) {
    do {
      if ((param_1[iVar2 + -1] == '\\') && (iVar3 = iVar3 + 1, param_2 == iVar3)) {
        return iVar2 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar1);
  }
  return iVar1;
}


