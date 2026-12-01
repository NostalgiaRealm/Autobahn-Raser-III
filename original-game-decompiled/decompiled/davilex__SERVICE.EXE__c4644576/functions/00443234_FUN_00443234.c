
/* ==== FUN_00443234 @ 00443234 ==== 
 * signature: undefined4 __register FUN_00443234(int param_1)
 * body: 00443232-0044323e
 */

undefined4 FUN_00443234(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x58);
  } while (param_1 != 0);
  return *(undefined4 *)(iVar1 + 100);
}


