
/* ==== TContainedAction.set_Category @ 0043bfec ==== 
 * signature: undefined TContainedAction.set_Category(void)
 * body: 0043bfec-0043c016
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TContainedAction_set_Category(int param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_004041bc(param_2,*(uint **)(param_1 + 0x40));
  if (!(bool)in_ZF) {
    FUN_00403e84((int *)(param_1 + 0x40),param_2);
    if (*(int **)(param_1 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x30))();
    }
  }
  return;
}


