
/* ==== FUN_00468864 @ 00468864 ==== 
 * signature: undefined FUN_00468864(void)
 * body: 00468864-00468894
 */

void FUN_00468864(int param_1)

{
  undefined1 uVar1;
  
  if (((float)*(longlong *)(param_1 + 0xd4) == 0.0) && ((float)*(longlong *)(param_1 + 0xdc) == 0.0)
     ) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0xd1) = uVar1;
  return;
}


