
/* ==== FUN_004a156c @ 004a156c ==== 
 * signature: undefined4 __register FUN_004a156c(int param_1)
 * body: 004a156c-004a1585
 */

undefined4 FUN_004a156c(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x220) != '\0') {
    return *(undefined4 *)(param_1 + 0x18);
  }
  uVar1 = FUN_004a1710(*(int *)(param_1 + 4),param_1);
  return uVar1;
}


