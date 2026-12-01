
/* ==== FUN_00431200 @ 00431200 ==== 
 * signature: undefined __fastcall FUN_00431200(int * param_1)
 * body: 00431200-00431285
 */

void __fastcall FUN_00431200(int *param_1)

{
  int iVar1;
  int iVar2;
  void *this;
  int iVar3;
  
  iVar3 = 0;
  this = (void *)(DAT_00770c00 + *param_1 * 0xf0);
  if (0 < *(int *)((int)this + 0xac)) {
    do {
      if (DAT_007566f0 != 0) {
        iVar2 = FUN_004ac4f0(this,iVar3);
        iVar1 = *(int *)(DAT_00795e80 + iVar2 + 0xa5 + iVar2 * 0xa8);
        if ((iVar1 != 2) && (iVar1 != 1)) {
          *(undefined4 *)(DAT_00795e80 + iVar2 + 0xa5 + iVar2 * 0xa8) = 3;
        }
      }
      iVar3 = iVar3 + 1;
      this = (void *)(*param_1 * 0xf0 + DAT_00770c00);
    } while (iVar3 < *(int *)(*param_1 * 0xf0 + 0xac + DAT_00770c00));
  }
  return;
}


