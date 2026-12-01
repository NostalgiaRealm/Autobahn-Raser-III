
/* ==== FUN_004f1e70 @ 004f1e70 ==== 
 * signature: bool __thiscall FUN_004f1e70(void * this, undefined4 param_1, int param_2, int param_3, undefined4 param_4)
 * body: 004f1e70-004f1ea5
 */

bool __thiscall
FUN_004f1e70(void *this,undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar2 = FUN_004f8090(*(void **)((int)this + 4),param_2,param_3);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  bVar1 = FUN_004f8340(param_1,piVar2,param_4,unaff_ESI,unaff_retaddr,param_1,param_2);
  return bVar1;
}


