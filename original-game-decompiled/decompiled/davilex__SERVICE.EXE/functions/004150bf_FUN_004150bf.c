
/* ==== FUN_004150bf @ 004150bf ==== 
 * signature: undefined FUN_004150bf(void)
 * body: 004150bf-00415107
 */

void FUN_004150bf(void)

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
      piVar1 = (int *)FUN_00411edc(*(int **)(unaff_EBP + -4),iVar4);
      uVar2 = FUN_00403398(piVar1,(int)&PTR_TPersistent_vmt_000_00410f84);
      if ((char)uVar2 != '\0') {
        *(byte *)(piVar1 + 8) = *(byte *)(piVar1 + 8) & 0x7f;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403220(*(int **)(unaff_EBP + -4));
  return;
}


