
/* ==== FUN_004909d8 @ 004909d8 ==== 
 * signature: undefined FUN_004909d8(void)
 * body: 004909d8-00490a02
 */

void FUN_004909d8(undefined4 param_1)

{
  ushort *puVar1;
  char *pcVar2;
  int in_stack_00000008;
  
  pcVar2 = (char *)(CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + 'I') + -0x3bffb6eb);
  *pcVar2 = *pcVar2 + (char)((uint)param_1 >> 8);
  puVar1 = (ushort *)(in_stack_00000008 + -0x73);
  *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
  FUN_00491bc8();
  return;
}


