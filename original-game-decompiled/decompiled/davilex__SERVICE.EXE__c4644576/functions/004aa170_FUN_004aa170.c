
/* ==== FUN_004aa170 @ 004aa170 ==== 
 * signature: undefined4 __register FUN_004aa170(int param_1)
 * body: 004aa170-004aa189
 */

undefined4 FUN_004aa170(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x224) != '\0') {
    return *(undefined4 *)(param_1 + 0x18);
  }
  uVar1 = FUN_004aa378(*(int *)(param_1 + 4),param_1);
  return uVar1;
}


