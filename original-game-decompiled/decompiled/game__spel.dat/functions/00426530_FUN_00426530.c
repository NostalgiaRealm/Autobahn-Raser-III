
/* ==== FUN_00426530 @ 00426530 ==== 
 * signature: undefined __thiscall FUN_00426530(void * this, int param_1)
 * body: 00426530-00426555
 */

void __thiscall FUN_00426530(void *this,int param_1)

{
  *(int *)((int)this + 0xe18) = param_1;
  *(undefined4 *)((int)this + 0xe1c) = *(undefined4 *)(param_1 * 0xf0 + 0x24 + DAT_00770c00);
  return;
}


