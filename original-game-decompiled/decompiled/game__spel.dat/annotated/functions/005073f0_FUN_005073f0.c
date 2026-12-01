
/* ==== FUN_005073f0 @ 005073f0 ==== 
 * signature: undefined __thiscall FUN_005073f0(void * this, void * param_1)
 * body: 005073f0-00507410
 */

void __thiscall FUN_005073f0(void *this,void *param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)((int)this + 0x10);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = &DAT_005c9368;
  }
  FUN_004f6430(param_1,2,pcVar1,(undefined4 *)((int)this + 0x40),(undefined4 *)0x0);
  return;
}


