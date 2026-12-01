
/* ==== FUN_0050b6e1 @ 0050b6e1 ==== 
 * signature: int __stdcall FUN_0050b6e1(void)
 * body: 0050b6e1-0050b70d
 */

int FUN_0050b6e1(void)

{
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  short unaff_BP;
  int unaff_ESI;
  int unaff_EDI;
  
  uVar4 = (uint)*(short *)(unaff_EDI + 0x18 + in_EAX * 2);
  if ((*(int *)(unaff_ESI + 0x38) == 0) ||
     ((uint)(*(int *)(unaff_ESI + 0x3c) - *(int *)(unaff_ESI + 0x38) >> 2) <= uVar4)) {
    FUN_0050b860();
  }
  iVar1 = *(int *)(*(int *)(unaff_ESI + 0x38) + uVar4 * 4);
LAB_0050b7dc:
  unaff_BP = unaff_BP + -1;
  if (unaff_BP < 0) {
    return iVar1;
  }
  iVar3 = *(int *)(iVar1 + 4);
  if (iVar3 == 0x43) {
                    /* WARNING: Could not recover jumptable at 0x0050b6da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(code *)(&PTR_FUN_0050b7f0)[*(int *)(unaff_EDI + 4 + unaff_BP * 4) + -0x36])();
    return iVar1;
  }
  uVar2 = FUN_004f8a10(iVar3);
  if ((char)uVar2 == '\0') goto LAB_0050b779;
  iVar3 = (int)unaff_BP;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&DAT_0050b7ff)[*(int *)(unaff_EDI + 4 + iVar3 * 4)]) {
  case 0:
    goto switchD_0050b75b_caseD_0;
  case 1:
    uVar4 = (uint)*(short *)(unaff_EDI + 0x18 + iVar3 * 2);
    iVar3 = iVar1 + 0x44;
    break;
  case 2:
    uVar4 = (uint)*(short *)(unaff_EDI + 0x18 + iVar3 * 2);
    iVar3 = iVar1 + 0x80;
  }
  goto LAB_0050b79f;
LAB_0050b779:
  if (iVar3 != 0x42) goto LAB_0050b7dc;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&DAT_0050b81a)[*(int *)(unaff_EDI + 4 + unaff_BP * 4)]) {
  case 0:
switchD_0050b75b_caseD_0:
    uVar4 = (uint)*(short *)(unaff_EDI + 0x18 + unaff_BP * 2);
    iVar3 = iVar1 + 0x2c;
LAB_0050b79f:
    if ((*(int *)(iVar3 + 4) != 0) &&
       (uVar4 < (uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2))) goto LAB_0050b7d6;
    break;
  case 1:
    uVar4 = (uint)*(short *)(unaff_EDI + 0x18 + unaff_BP * 2);
    iVar3 = iVar1 + 0x40;
    if ((*(int *)(iVar1 + 0x44) != 0) &&
       (uVar4 < (uint)(*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44) >> 2))) goto LAB_0050b7d6;
  }
  FUN_0050b860();
LAB_0050b7d6:
  iVar1 = *(int *)(*(int *)(iVar3 + 4) + uVar4 * 4);
  goto LAB_0050b7dc;
}


