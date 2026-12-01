
/* ==== FUN_0059ba55 @ 0059ba55 ==== 
 * signature: int __thiscall FUN_0059ba55(void * this, uint param_1, uint * param_2)
 * body: 0059ba55-0059bac3
 */

int __thiscall FUN_0059ba55(void *this,uint param_1,uint *param_2)

{
  uint *_Str;
  size_t sVar1;
  int iVar2;
  
  _Str = (uint *)0x0;
  if (param_1 == 0) {
    param_2 = (uint *)0x0;
  }
  else if (param_1 != 0x3f) {
    iVar2 = 0;
    do {
      if ((param_1 & (1 << ((byte)iVar2 & 0x1f)) >> 1) != 0) {
        _Str = FUN_005ab76c(iVar2,param_2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 6);
    goto LAB_0059ba9d;
  }
  _Str = FUN_005ab76c(0,param_2);
LAB_0059ba9d:
  if (_Str == (uint *)0x0) {
    _Str = (uint *)&DAT_00610440;
  }
  sVar1 = _strlen((char *)_Str);
  FUN_00402980((void *)((int)this + 0x30),_Str,sVar1);
  return (int)this;
}


