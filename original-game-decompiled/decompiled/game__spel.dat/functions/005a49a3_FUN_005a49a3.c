
/* ==== FUN_005a49a3 @ 005a49a3 ==== 
 * signature: undefined1 * __thiscall FUN_005a49a3(void * this, undefined1 * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined1 * param_5)
 * body: 005a49a3-005a4a13
 */

undefined1 * __thiscall
FUN_005a49a3(void *this,undefined1 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined1 *param_5)

{
  size_t sVar1;
  char *_Str;
  
  if (param_4 == 0) {
    _Str = *(char **)((int)this + 8);
  }
  else {
    if (param_4 != 1) {
      *param_1 = *param_5;
      FUN_00402930(param_1,'\0');
      FUN_00409410(param_1,param_5,0,0xffffffff);
      return param_1;
    }
    _Str = *(char **)((int)this + 0xc);
  }
  *param_1 = param_1._3_1_;
  FUN_00402930(param_1,'\0');
  sVar1 = _strlen(_Str);
  FUN_00402980(param_1,(undefined4 *)_Str,sVar1);
  return param_1;
}


