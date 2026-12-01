
/* ==== FUN_0051b7a0 @ 0051b7a0 ==== 
 * signature: int __thiscall FUN_0051b7a0(void * this, int param_1)
 * body: 0051b7a0-0051b808
 */

int __thiscall FUN_0051b7a0(void *this,int param_1)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  char *_Str2;
  int iVar3;
  int iVar4;
  
  iVar1 = (*(code *)**(undefined4 **)((int)this + 0x50))();
  iVar4 = 0;
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      _Str2 = &DAT_005c9368;
      if (*(char **)(param_1 + 4) != (char *)0x0) {
        _Str2 = *(char **)(param_1 + 4);
      }
      _Str1 = *(char **)(*(int *)(*(int *)((int)this + 0x54) + 4) + iVar3 + 0x2c);
      if (_Str1 == (char *)0x0) {
        _Str1 = &DAT_005c9368;
      }
      iVar2 = __strcmpi(_Str1,_Str2);
      if (iVar2 == 0) {
        return iVar4;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x3c;
    } while (iVar4 < iVar1);
  }
  return -1;
}


