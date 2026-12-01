
/* ==== FUN_00448130 @ 00448130 ==== 
 * signature: undefined4 __register FUN_00448130(void)
 * body: 00448130-0044816d
 */

undefined4 FUN_00448130(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000004;
  
  iVar1 = FUN_004484c8(*(int *)(in_stack_00000004 + -4));
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00448514(*(int *)(in_stack_00000004 + -4),iVar3);
      if (*(char *)(iVar2 + 0x20b) == '\x02') {
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


