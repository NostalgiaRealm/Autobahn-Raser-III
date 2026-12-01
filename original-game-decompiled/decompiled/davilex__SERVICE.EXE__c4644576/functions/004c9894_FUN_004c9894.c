
/* ==== FUN_004c9894 @ 004c9894 ==== 
 * signature: undefined4 __register FUN_004c9894(void)
 * body: 004c9894-004c98c0
 */

undefined4 FUN_004c9894(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004c9604(in_stack_00000004,"gethostname");
  uVar2 = (*pcVar1)();
  return uVar2;
}


