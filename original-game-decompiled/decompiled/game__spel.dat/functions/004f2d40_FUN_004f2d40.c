
/* ==== FUN_004f2d40 @ 004f2d40 ==== 
 * signature: int __thiscall FUN_004f2d40(void * this, int * param_1, uint param_2)
 * body: 004f2d40-004f2d6e
 */

int __thiscall FUN_004f2d40(void *this,int *param_1,uint param_2)

{
  int iVar1;
  
  if (*(FILE **)((int)this + 0x50) != (FILE *)0x0) {
    iVar1 = FUN_005a9e3a(*(FILE **)((int)this + 0x50),param_1,0,param_2);
    if (iVar1 == 0) {
      return (int)this;
    }
  }
  return 0;
}


