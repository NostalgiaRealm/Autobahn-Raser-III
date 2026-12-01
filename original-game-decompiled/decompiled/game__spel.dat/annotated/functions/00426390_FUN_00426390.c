
/* ==== FUN_00426390 @ 00426390 ==== 
 * signature: undefined __thiscall FUN_00426390(void * this, int param_1)
 * body: 00426390-0042652e
 */

void __thiscall FUN_00426390(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  
  FUN_00425bd0(this,param_1);
  FUN_00425b50(this,param_1);
  iVar2 = FUN_00427070(&DAT_0062e210,*(int *)((int)this + 0xe18));
  iVar2 = FUN_00425410(iVar2);
  if ((*(int *)((int)this + 0xe20) < iVar2) &&
     (pvVar5 = (void *)(*(int *)((int)this + 0xe18) * 0xf0 + DAT_00770c00),
     8 < *(int *)((int)pvVar5 + 0xac))) {
    iVar3 = FUN_004ac4f0(pvVar5,8);
    *(undefined1 *)(DAT_00795e80 + iVar3 * 0xa9 + 0x90) = 0;
  }
  if ((*(int *)((int)this + 0xe24) < iVar2) &&
     (pvVar5 = (void *)(DAT_00770c00 + *(int *)((int)this + 0xe18) * 0xf0),
     7 < *(int *)((int)pvVar5 + 0xac))) {
    iVar2 = FUN_004ac4f0(pvVar5,4);
    *(undefined1 *)(DAT_00795e80 + iVar2 * 0xa9 + 0x90) = 0;
    iVar2 = FUN_004ac4f0((void *)(*(int *)((int)this + 0xe18) * 0xf0 + DAT_00770c00),5);
    *(undefined1 *)(DAT_00795e80 + iVar2 * 0xa9 + 0x90) = 0;
    iVar2 = FUN_004ac4f0((void *)(*(int *)((int)this + 0xe18) * 0xf0 + DAT_00770c00),6);
    *(undefined1 *)(DAT_00795e80 + iVar2 * 0xa9 + 0x90) = 0;
    iVar2 = FUN_004ac4f0((void *)(*(int *)((int)this + 0xe18) * 0xf0 + DAT_00770c00),7);
    *(undefined1 *)(DAT_00795e80 + iVar2 * 0xa9 + 0x90) = 0;
  }
  cVar1 = FUN_00425cc0(this);
  if (cVar1 != '\0') {
    uVar4 = FUN_00425cf0(this);
    if ((char)uVar4 != '\0') {
      FUN_004257d0(this);
    }
  }
  return;
}


