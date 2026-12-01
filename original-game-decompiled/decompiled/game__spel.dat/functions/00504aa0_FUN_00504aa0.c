
/* ==== FUN_00504aa0 @ 00504aa0 ==== 
 * signature: undefined __thiscall FUN_00504aa0(void * this, int param_1)
 * body: 00504aa0-00504acf
 */

void __thiscall FUN_00504aa0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00500250((void *)((int)this + 0x40),param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_00500250((void *)((int)this + 0x54),param_1);
    if (iVar1 == 0) {
      FUN_00500250((void *)((int)this + 0x28),param_1);
    }
  }
  return;
}


