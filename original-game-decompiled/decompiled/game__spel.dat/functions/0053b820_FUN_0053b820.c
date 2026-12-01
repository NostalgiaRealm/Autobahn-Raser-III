
/* ==== FUN_0053b820 @ 0053b820 ==== 
 * signature: undefined __thiscall FUN_0053b820(void * this, int param_1)
 * body: 0053b820-0053b845
 */

void __thiscall FUN_0053b820(void *this,int param_1)

{
  undefined4 *puVar1;
  
  *(int *)((int)this + 4) = param_1 + -1;
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = FUN_00529b50(param_1,8);
  *(undefined4 **)((int)this + 0xc) = puVar1;
  return;
}


