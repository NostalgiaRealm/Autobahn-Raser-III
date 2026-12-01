
/* ==== FUN_00478f8c @ 00478f8c ==== 
 * signature: undefined FUN_00478f8c(void)
 * body: 00478f8c-00478fbc
 */

undefined4 FUN_00478f8c(void)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  char *in_stack_00000004;
  char *in_stack_00000008;
  
  do {
    if (*in_stack_00000008 == '\0') break;
    cVar1 = *in_stack_00000008;
    in_stack_00000008 = in_stack_00000008 + 1;
    cVar2 = *in_stack_00000004;
    in_stack_00000004 = in_stack_00000004 + 1;
  } while (cVar1 == cVar2);
  if ((*in_stack_00000008 == '\0') && (*in_stack_00000004 == '\0')) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


