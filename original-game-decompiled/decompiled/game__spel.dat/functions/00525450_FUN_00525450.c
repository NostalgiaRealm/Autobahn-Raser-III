
/* ==== FUN_00525450 @ 00525450 ==== 
 * signature: undefined4 * __thiscall FUN_00525450(void * this, void * param_1, undefined4 * param_2)
 * body: 00525450-00525487
 */

undefined4 * __thiscall FUN_00525450(void *this,void *param_1,undefined4 *param_2)

{
  char *pcVar1;
  
  *(undefined ***)this = &PTR_FUN_005cb6c8;
  FUN_005254d0(this,*(undefined4 *)((int)param_1 + 0x18));
  FUN_005256c0(param_1,(int)this);
  pcVar1 = FUN_0053b3d0((char *)*param_2);
  *(char **)((int)this + 0x14) = pcVar1;
  return this;
}


