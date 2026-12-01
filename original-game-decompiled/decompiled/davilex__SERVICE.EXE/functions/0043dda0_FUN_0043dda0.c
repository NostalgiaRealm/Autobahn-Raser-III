
/* ==== FUN_0043dda0 @ 0043dda0 ==== 
 * signature: bool __register FUN_0043dda0(void)
 * body: 0043dda0-0043ddf9
 */

bool FUN_0043dda0(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1c) == 0) {
    iVar4 = FUN_0043d29c(*(int **)(in_stack_00000004 + -8));
    return 0 < iVar4;
  }
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c);
  uVar3 = FUN_00403398(piVar1,(int)&PTR_TCustomImageList_vmt_000_0043caa4);
  if (((char)uVar3 != '\0') &&
     (cVar2 = FUN_0043dcb0(*(int **)(in_stack_00000004 + -8),piVar1), cVar2 != '\0')) {
    return false;
  }
  return true;
}


