
/* ==== FUN_0059a1ef @ 0059a1ef ==== 
 * signature: int __thiscall FUN_0059a1ef(void * this, int * param_1, int param_2)
 * body: 0059a1ef-0059a21c
 */

int __thiscall FUN_0059a1ef(void *this,int *param_1,int param_2)

{
  int iVar1;
  
  if ((*(FILE **)((int)this + 0x50) == (FILE *)0x0) ||
     (iVar1 = FUN_005a9e3a(*(FILE **)((int)this + 0x50),param_1,0,param_2 * 2), iVar1 != 0)) {
    this = (void *)0x0;
  }
  return (int)this;
}


