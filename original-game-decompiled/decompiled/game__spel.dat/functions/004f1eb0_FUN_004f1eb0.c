
/* ==== FUN_004f1eb0 @ 004f1eb0 ==== 
 * signature: bool __thiscall FUN_004f1eb0(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 004f1eb0-004f1ee0
 */

bool __thiscall FUN_004f1eb0(void *this,undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar2 = FUN_004f8090(*(void **)((int)this + 4),param_2,param_3);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  bVar1 = FUN_004f8540(param_1,piVar2,unaff_ESI,unaff_retaddr,param_1);
  return bVar1;
}


