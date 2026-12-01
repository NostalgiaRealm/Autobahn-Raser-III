
/* ==== FUN_0059a76b @ 0059a76b ==== 
 * signature: int * __thiscall FUN_0059a76b(void * this, int * param_1)
 * body: 0059a76b-0059a799
 */

int * __thiscall FUN_0059a76b(void *this,int *param_1)

{
  int iVar1;
  facet *pfVar2;
  
  if (*(facet **)this != (facet *)*param_1) {
    pfVar2 = std::locale::facet::_Decref(*(facet **)this);
    if (pfVar2 != (facet *)0x0) {
      (*(code *)**(undefined4 **)pfVar2)(1);
    }
    iVar1 = *param_1;
    *(int *)this = iVar1;
    FUN_004f34e0(iVar1);
  }
  return this;
}


