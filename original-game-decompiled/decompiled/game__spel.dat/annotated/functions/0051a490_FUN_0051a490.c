
/* ==== FUN_0051a490 @ 0051a490 ==== 
 * signature: undefined __thiscall FUN_0051a490(void * this, undefined4 * param_1)
 * body: 0051a490-0051a4b0
 */

void __thiscall FUN_0051a490(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  *param_1 = *(undefined4 *)(iVar1 + 0x1c);
  param_1[1] = *(undefined4 *)(iVar1 + 0x20);
  return;
}


