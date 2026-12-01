
/* ==== FUN_005087c0 @ 005087c0 ==== 
 * signature: undefined __thiscall FUN_005087c0(void * this, void * param_1)
 * body: 005087c0-005087e2
 */

void __thiscall FUN_005087c0(void *this,void *param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)((int)this + 0x10);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = &DAT_005c9368;
  }
  FUN_004f6430(param_1,1,pcVar1,(undefined4 *)((int)this + 0x34),(undefined4 *)((int)this + 0x38));
  return;
}


