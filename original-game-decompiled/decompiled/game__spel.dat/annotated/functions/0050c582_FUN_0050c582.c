
/* ==== FUN_0050c582 @ 0050c582 ==== 
 * signature: undefined4 __fastcall FUN_0050c582(int param_1)
 * body: 0050c582-0050c5a0
 */

undefined4 __fastcall FUN_0050c582(int param_1)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 8) == *(int *)(param_1 + 8)) &&
     (*(char *)(in_EAX + 0xc) == *(char *)(param_1 + 0xc))) {
    return 1;
  }
  return 0;
}


