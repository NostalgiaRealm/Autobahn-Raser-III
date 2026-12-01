
/* ==== FUN_004c3cac @ 004c3cac ==== 
 * signature: undefined FUN_004c3cac(void)
 * body: 004c3cac-004c3cef
 */

void FUN_004c3cac(void)

{
  uint uVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (*(int *)PTR_DAT_0050aa78 != 2) {
    uVar1 = GetSystemMetrics(0x3f);
    *(bool *)(*(int *)(unaff_EBP + -4) + 100) = (uVar1 & 1) != 0;
    iVar2 = GetSystemMetrics(0x49);
    *(bool *)(*(int *)(unaff_EBP + -4) + 0x65) = iVar2 != 0;
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403e30((int *)(unaff_EBP + -0xc));
  return;
}


