
/* ==== FUN_004e9160 @ 004e9160 ==== 
 * signature: undefined FUN_004e9160(void)
 * body: 004e9160-004e91c8
 */

void FUN_004e9160(void)

{
  int *piVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x10088) != '\0') {
    *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x10088) = 0;
    piVar1 = FUN_0040cdec((int *)&DAT_004e7fe8,'\x01',(undefined4 *)"Socket send aborted");
    FUN_00403954(piVar1);
    if (*(short *)(*(int *)(unaff_EBP + -4) + 0x10282) != 0) {
      (**(code **)(*(int *)(unaff_EBP + -4) + 0x10280))
                (*(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x10284),*(undefined4 *)(unaff_EBP + -4)
                );
    }
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403ed8((int *)(unaff_EBP + -0x10));
  FUN_00403ed8((int *)(unaff_EBP + -8));
  return;
}


