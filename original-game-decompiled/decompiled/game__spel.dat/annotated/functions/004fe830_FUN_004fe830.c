
/* ==== FUN_004fe830 @ 004fe830 ==== 
 * signature: undefined __thiscall FUN_004fe830(void * this, int param_1)
 * body: 004fe830-004fe862
 */

void __thiscall FUN_004fe830(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005002b0((void *)((int)this + 0x58),param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_005002b0((void *)((int)this + 0x80),param_1);
    if (iVar1 == 0) {
      FUN_005002b0((void *)((int)this + 0x6c),param_1);
    }
  }
  return;
}


