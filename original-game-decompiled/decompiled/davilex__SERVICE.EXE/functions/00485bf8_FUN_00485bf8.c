
/* ==== FUN_00485bf8 @ 00485bf8 ==== 
 * signature: undefined4 __register FUN_00485bf8(int param_1)
 * body: 00485bf8-00485c08
 */

undefined4 FUN_00485bf8(int param_1)

{
  if (*(int *)(param_1 + 0x20c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x40);
  }
  return 0;
}


