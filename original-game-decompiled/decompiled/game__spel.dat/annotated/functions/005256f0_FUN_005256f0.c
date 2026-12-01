
/* ==== FUN_005256f0 @ 005256f0 ==== 
 * signature: undefined __thiscall FUN_005256f0(void * this, int param_1)
 * body: 005256f0-00525718
 */

void __thiscall FUN_005256f0(void *this,int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 8);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 8);
  }
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
  return;
}


