
/* ==== FUN_00500620 @ 00500620 ==== 
 * signature: undefined __thiscall FUN_00500620(void * this, undefined4 param_1)
 * body: 00500620-00500641
 */

void __thiscall FUN_00500620(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 8);
  if (piVar2 != *(int **)((int)this + 0xc)) {
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      *(undefined4 *)(iVar1 + 8) = param_1;
    } while (piVar2 != *(int **)((int)this + 0xc));
  }
  return;
}


