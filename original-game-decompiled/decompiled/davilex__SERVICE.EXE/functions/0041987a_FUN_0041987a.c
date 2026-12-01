
/* ==== FUN_0041987a @ 0041987a ==== 
 * signature: undefined FUN_0041987a(void)
 * body: 0041987a-0041989c;004198ae-004198c3
 */

void FUN_0041987a(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000010;
  code *pcStack00000014;
  
  if ((*(int *)(unaff_EBP + -4) == 0) && (*(int *)(unaff_EBP + 0x1c) != 0)) {
    iVar1 = *(int *)(unaff_EBP + -0x10);
    piVar2 = *(int **)(unaff_EBP + 0x1c);
    *piVar2 = iVar1;
    piVar2[1] = iVar1 >> 0x1f;
  }
  *in_FS_OFFSET = in_stack_00000000;
  *in_FS_OFFSET = in_stack_0000000c;
  pcStack00000014 = FUN_004198cb;
  uStack00000010 = 0x4198c3;
  FUN_00406368((int *)(unaff_EBP + 0xc));
  return;
}


