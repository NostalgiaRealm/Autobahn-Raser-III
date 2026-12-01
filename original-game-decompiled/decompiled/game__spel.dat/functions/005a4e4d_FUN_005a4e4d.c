
/* ==== FUN_005a4e4d @ 005a4e4d ==== 
 * signature: undefined1 * __thiscall FUN_005a4e4d(void * this, undefined1 * param_1)
 * body: 005a4e4d-005a4e82
 */

undefined1 * __thiscall FUN_005a4e4d(void *this,undefined1 *param_1)

{
  char *_Str;
  size_t sVar1;
  
  _Str = *(char **)((int)this + 0x10);
  *param_1 = param_1._3_1_;
  FUN_00402930(param_1,'\0');
  sVar1 = _strlen(_Str);
  FUN_00402980(param_1,(undefined4 *)_Str,sVar1);
  return param_1;
}


