
/* ==== FUN_0049c260 @ 0049c260 ==== 
 * signature: undefined4 * __thiscall FUN_0049c260(void * this, void * param_1, void * param_2, void * param_3, void * param_4, int param_5, undefined1 param_6)
 * body: 0049c260-0049c2ca
 */

undefined4 * __thiscall
FUN_0049c260(void *this,void *param_1,void *param_2,void *param_3,void *param_4,int param_5,
            undefined1 param_6)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bf918;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0049b030(this,param_1,param_2,param_3,param_4,param_6);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_005ca208;
  FUN_0049c340(this,param_5);
  ExceptionList = local_c;
  return this;
}


