
/* ==== FUN_004f9740 @ 004f9740 ==== 
 * signature: char * __thiscall FUN_004f9740(void * this, char * param_1, char * param_2)
 * body: 004f9740-004f9774
 */

char * __thiscall FUN_004f9740(void *this,char *param_1,char *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  void *extraout_ECX;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)((int)this + 8);
    do {
      uVar2 = FUN_0059d2fb(this,(int)*param_1,puVar1);
      *param_1 = (char)uVar2;
      param_1 = param_1 + 1;
      this = extraout_ECX;
    } while (param_1 != param_2);
    return param_1;
  }
  return param_1;
}


