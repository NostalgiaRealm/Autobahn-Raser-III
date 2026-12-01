
/* ==== FUN_00529ce0 @ 00529ce0 ==== 
 * signature: undefined4 * __thiscall FUN_00529ce0(void * this, uint param_1)
 * body: 00529ce0-00529d1d
 */

undefined4 * __thiscall FUN_00529ce0(void *this,uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  uVar2 = (uint)((int)puVar1 + param_1 + 0x1f) & 0xffffffe0;
  if (uVar2 < *(uint *)((int)this + 0xc)) {
    *(uint *)((int)this + 8) = uVar2;
  }
  else {
    puVar1 = (undefined4 *)FUN_00529c90(this,param_1);
  }
  puVar3 = puVar1;
  for (uVar2 = param_1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = param_1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  return puVar1;
}


