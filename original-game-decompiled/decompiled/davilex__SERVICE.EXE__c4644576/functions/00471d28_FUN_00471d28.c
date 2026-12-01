
/* ==== FUN_00471d28 @ 00471d28 ==== 
 * signature: undefined1 __register FUN_00471d28(int param_1, undefined1 param_2)
 * body: 00471d28-00471d40
 */

undefined1 FUN_00471d28(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_1 + 0x8d);
  *(undefined1 *)(param_1 + 0x8d) = param_2;
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  *(undefined1 *)(param_1 + 0x92) = 0;
  return uVar1;
}


