
/* ==== FUN_00569160 @ 00569160 ==== 
 * signature: undefined __thiscall FUN_00569160(void * this, uint param_1)
 * body: 00569160-005691d0
 */

void __thiscall FUN_00569160(void *this,uint param_1)

{
  float10 fVar1;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_00569210(this,param_1);
  FUN_0057e570(*(void **)((int)this + 0x1c),param_1);
  FUN_0057e570(*(void **)((int)this + 0x1c),*(int *)(param_1 + 0x14));
  if (*(uint *)(param_1 + 0x14) < param_1) {
    param_1 = *(uint *)(param_1 + 0x14);
  }
  if (*(char *)(*(int *)(param_1 + 4) + 0x19) == '\0') {
    FUN_0057e460(*(void **)((int)this + 0x1c),param_1);
    if (*(char *)(param_1 + 0x1a) != '\0') {
      fVar1 = (float10)FUN_00568fc0();
      uStack_4 = (undefined4)((ulonglong)(double)fVar1 >> 0x20);
      local_8 = SUB84((double)fVar1,0);
      FUN_005691e0(this,param_1,1,local_8,uStack_4);
    }
  }
  return;
}


