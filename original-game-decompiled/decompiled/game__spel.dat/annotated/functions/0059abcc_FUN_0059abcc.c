
/* ==== FUN_0059abcc @ 0059abcc ==== 
 * signature: undefined1 * __thiscall FUN_0059abcc(void * this, undefined1 * param_1)
 * body: 0059abcc-0059ac02
 */

undefined1 * __thiscall FUN_0059abcc(void *this,undefined1 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  *param_1 = *(undefined1 *)(iVar1 + 0x18);
  FUN_00402930(param_1,'\0');
  FUN_00409410(param_1,(undefined1 *)(iVar1 + 0x18),0,0xffffffff);
  return param_1;
}


