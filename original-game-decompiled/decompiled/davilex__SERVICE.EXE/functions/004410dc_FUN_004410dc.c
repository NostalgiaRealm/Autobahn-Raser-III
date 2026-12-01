
/* ==== FUN_004410dc @ 004410dc ==== 
 * signature: undefined4 __register FUN_004410dc(int param_1)
 * body: 004410da-004410e6
 */

undefined4 FUN_004410dc(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x58);
  } while (param_1 != 0);
  return *(undefined4 *)(iVar1 + 100);
}


