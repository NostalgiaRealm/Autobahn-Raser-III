
/* ==== FUN_005a7e7c @ 005a7e7c ==== 
 * signature: bool __thiscall FUN_005a7e7c(void * this, int param_1)
 * body: 005a7e7c-005a7e96
 */

bool __thiscall FUN_005a7e7c(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = _strcmp((char *)(param_1 + 9),(char *)((int)this + 9));
  return (bool)('\x01' - (iVar1 != 0));
}


