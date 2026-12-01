
/* ==== FUN_004fe870 @ 004fe870 ==== 
 * signature: undefined __thiscall FUN_004fe870(void * this, int param_1)
 * body: 004fe870-004fe8a2
 */

void __thiscall FUN_004fe870(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00500250((void *)((int)this + 0x58),param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_00500250((void *)((int)this + 0x80),param_1);
    if (iVar1 == 0) {
      FUN_00500250((void *)((int)this + 0x6c),param_1);
    }
  }
  return;
}


