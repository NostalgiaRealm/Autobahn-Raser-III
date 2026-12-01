
/* ==== FUN_00504ad0 @ 00504ad0 ==== 
 * signature: undefined __thiscall FUN_00504ad0(void * this, int param_1)
 * body: 00504ad0-00504aff
 */

void __thiscall FUN_00504ad0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005002b0((void *)((int)this + 0x40),param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_005002b0((void *)((int)this + 0x54),param_1);
    if (iVar1 == 0) {
      FUN_005002b0((void *)((int)this + 0x28),param_1);
    }
  }
  return;
}


