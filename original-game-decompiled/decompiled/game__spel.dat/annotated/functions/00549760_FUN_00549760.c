
/* ==== FUN_00549760 @ 00549760 ==== 
 * signature: undefined4 * __thiscall FUN_00549760(void * this, char * param_1)
 * body: 00549760-00549785
 */

undefined4 * __thiscall FUN_00549760(void *this,char *param_1)

{
  char *pcVar1;
  
  *(undefined ***)this = &PTR_FUN_005cbe04;
  pcVar1 = FUN_0053b3d0(param_1);
  *(char **)((int)this + 4) = pcVar1;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


