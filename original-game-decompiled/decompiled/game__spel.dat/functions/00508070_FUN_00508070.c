
/* ==== FUN_00508070 @ 00508070 ==== 
 * signature: undefined __thiscall FUN_00508070(void * this, void * param_1)
 * body: 00508070-00508092
 */

void __thiscall FUN_00508070(void *this,void *param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)((int)this + 0x10);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = &DAT_005c9368;
  }
  FUN_004f6430(param_1,0,pcVar1,(undefined4 *)((int)this + 0x2c),(undefined4 *)((int)this + 0x30));
  return;
}


