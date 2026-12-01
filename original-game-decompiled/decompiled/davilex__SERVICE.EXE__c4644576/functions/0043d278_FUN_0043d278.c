
/* ==== FUN_0043d278 @ 0043d278 ==== 
 * signature: int __register FUN_0043d278(int param_1)
 * body: 0043d278-0043d28c
 */

int FUN_0043d278(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar1 = FUN_0041261c(*(int *)(*(int *)(param_1 + 0x4c) + 0x24),param_1);
    return iVar1;
  }
  return -1;
}


