
/* ==== FUN_0040e8c6 @ 0040e8c6 ==== 
 * signature: undefined FUN_0040e8c6(void)
 * body: 0040e8c6-0040e8e8
 */

undefined4 FUN_0040e8c6(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_0040e83c) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}


