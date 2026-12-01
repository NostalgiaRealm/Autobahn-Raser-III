
/* ==== FUN_0059aa9e @ 0059aa9e ==== 
 * signature: int __thiscall FUN_0059aa9e(void * this, uint param_1, char param_2)
 * body: 0059aa9e-0059aadc
 */

int __thiscall FUN_0059aa9e(void *this,uint param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)this;
  if (param_1 < *(uint *)(iVar1 + 0xc)) {
    iVar2 = *(int *)(*(int *)(iVar1 + 8) + param_1 * 4);
  }
  else {
    iVar2 = 0;
  }
  if (((iVar2 == 0) && (param_2 != '\0')) && (*(char *)(iVar1 + 0x14) != '\0')) {
    if (param_1 < *(uint *)(DAT_007a88a8 + 0xc)) {
      iVar2 = *(int *)(*(int *)(DAT_007a88a8 + 8) + param_1 * 4);
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}


