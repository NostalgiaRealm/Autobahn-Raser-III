
/* ==== FUN_004bbfd0 @ 004bbfd0 ==== 
 * signature: undefined __thiscall FUN_004bbfd0(void * this, int param_1)
 * body: 004bbfd0-004bbffd
 */

void __thiscall FUN_004bbfd0(void *this,int param_1)

{
  if ((*(int *)(DAT_00795f60 + 0x2c + param_1 * 0x48) == 4) && (*(int *)((int)this + 4) != param_1))
  {
    FUN_004c78c0(param_1);
    *(int *)((int)this + 4) = param_1;
  }
  return;
}


