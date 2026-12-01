
/* ==== FUN_005690f0 @ 005690f0 ==== 
 * signature: undefined __thiscall FUN_005690f0(void * this, uint param_1)
 * body: 005690f0-0056915b
 */

void __thiscall FUN_005690f0(void *this,uint param_1)

{
  uint uVar1;
  float10 fVar2;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  FUN_00569210(this,param_1);
  FUN_0057e570(*(void **)((int)this + 0x1c),param_1);
  FUN_0057e570(*(void **)((int)this + 0x1c),*(int *)(param_1 + 0x14));
  if (uVar1 < param_1) {
    param_1 = uVar1;
  }
  if (*(char *)(*(int *)(param_1 + 4) + 0x19) == '\0') {
    FUN_0057e460(*(void **)((int)this + 0x1c),param_1);
    fVar2 = (float10)FUN_00568fc0();
    uStack_4 = (undefined4)((ulonglong)(double)fVar2 >> 0x20);
    local_8 = SUB84((double)fVar2,0);
    FUN_005691e0(this,param_1,3,local_8,uStack_4);
  }
  return;
}


