
/* ==== FUN_00529c90 @ 00529c90 ==== 
 * signature: undefined __thiscall FUN_00529c90(void * this, int param_1)
 * body: 00529c90-00529cd4
 */

void __thiscall FUN_00529c90(void *this,int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_1 + 0x1fU & 0xffffffe0;
  uVar3 = 0x7fd8;
  if (0x7fd8 < uVar4) {
    uVar3 = uVar4;
  }
  puVar1 = (undefined4 *)FUN_00529b40(uVar3 + 0x28);
  *puVar1 = *(undefined4 *)((int)this + 4);
  *(undefined4 **)((int)this + 4) = puVar1;
  uVar2 = (int)puVar1 + 0x23U & 0xffffffe0;
  *(uint *)((int)this + 8) = uVar2 + uVar4;
  *(uint *)((int)this + 0xc) = uVar2 + uVar3;
  return;
}


