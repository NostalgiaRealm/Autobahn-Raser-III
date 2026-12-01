
/* ==== FUN_00549b70 @ 00549b70 ==== 
 * signature: undefined4 * __thiscall FUN_00549b70(void * this, char * param_1, undefined4 param_2)
 * body: 00549b70-00549ba0
 */

undefined4 * __thiscall FUN_00549b70(void *this,char *param_1,undefined4 param_2)

{
  FUN_00549860(this,param_1);
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_005cbe3c;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  *(undefined4 *)((int)this + 0x24) = param_2;
  *(undefined ***)this = &PTR_FUN_005cbe30;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_005cbe2c;
  return this;
}


