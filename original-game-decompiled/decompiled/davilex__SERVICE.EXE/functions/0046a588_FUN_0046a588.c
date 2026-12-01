
/* ==== FUN_0046a588 @ 0046a588 ==== 
 * signature: undefined1 __register FUN_0046a588(int param_1, undefined1 param_2)
 * body: 0046a588-0046a5a0
 */

undefined1 FUN_0046a588(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_1 + 0x8d);
  *(undefined1 *)(param_1 + 0x8d) = param_2;
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  *(undefined1 *)(param_1 + 0x92) = 0;
  return uVar1;
}


