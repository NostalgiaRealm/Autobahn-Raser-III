
/* ==== FUN_0044ba76 @ 0044ba76 ==== 
 * signature: undefined FUN_0044ba76(void)
 * body: 0044ba76-0044badb
 */

undefined4 FUN_0044ba76(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  
  (**(code **)PTR_DAT_0050a7d8)();
  piVar2 = FUN_0041b504((int *)&PTR_TPersistent_vmt_000_00419f78,'\x01',extraout_ECX);
  *(int **)(*(int *)(unaff_EBP + -4) + 0x74) = piVar2;
  FUN_0044c0b8(*(int *)(unaff_EBP + -4));
  iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 0x74);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(unaff_EBP + -4);
  *(code **)(iVar1 + 4) = FUN_0044bfd4;
  if (*(char *)(unaff_EBP + -5) != '\0') {
    FUN_004035b8(*(int **)(unaff_EBP + -4));
    *in_FS_OFFSET = 0;
  }
  return *(undefined4 *)(unaff_EBP + -4);
}


