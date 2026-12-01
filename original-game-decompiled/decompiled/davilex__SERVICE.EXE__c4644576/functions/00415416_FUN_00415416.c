
/* ==== FUN_00415416 @ 00415416 ==== 
 * signature: undefined FUN_00415416(void)
 * body: 00415416-00415460
 */

void FUN_00415416(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  iVar3 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      piVar1 = (int *)FUN_004125c0(*(undefined4 **)(unaff_EBP + -4),iVar4);
      uVar2 = FUN_00403334(piVar1,(int)&PTR_TPersistent_vmt_000_004115a0);
      if ((char)uVar2 != '\0') {
        *(ushort *)(piVar1 + 8) = *(ushort *)(piVar1 + 8) & 0xff7f;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004031bc(*(int **)(unaff_EBP + -4));
  return;
}


