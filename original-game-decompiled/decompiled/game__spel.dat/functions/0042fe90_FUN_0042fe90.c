
/* ==== FUN_0042fe90 @ 0042fe90 ==== 
 * signature: undefined4 __thiscall FUN_0042fe90(void * this, int param_1, int param_2)
 * body: 0042fe90-00430035;00430039-00430052;00430056-00430079;0043007d-004300a2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00430036-00430038 00430053-00430055 0043007a-0043007c
 */

undefined4 __thiscall FUN_0042fe90(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_20 [4];
  uint uStack_10;
  
  FUN_0042fe50(this,param_1);
  FUN_0042fe70(this,param_2);
  iVar1 = FUN_004acc00(*(int *)this * 0xf0 + DAT_00770c00);
  iVar1 = iVar1 * 0xac;
  *(float *)((int)this + 0x1c) =
       (*(float *)(iVar1 + 0x58 + DAT_00796378) + *(float *)(iVar1 + 0x10 + DAT_00796378)) * 0.5;
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(iVar1 + 0x5c + DAT_00796378);
  *(float *)((int)this + 0x24) = *(float *)(iVar1 + 0x60 + DAT_00796378) + 0.1;
  iVar1 = FUN_004acc00(*(int *)((int)this + 4) * 0xf0 + DAT_00770c00);
  iVar1 = iVar1 * 0xac;
  *(float *)((int)this + 0x10) =
       (*(float *)(iVar1 + 0x58 + DAT_00796378) + *(float *)(iVar1 + 0x10 + DAT_00796378)) * 0.5;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(iVar1 + 0x14 + DAT_00796378);
  *(float *)((int)this + 0x18) = *(float *)(iVar1 + 0x18 + DAT_00796378) - 0.1;
  FUN_004308d0(this,*(int *)((int)this + 4));
  *(undefined4 *)((int)this + 8) = 0x45fa0000;
  *(undefined4 *)((int)this + 0xc) = 0x467a0000;
  *(int *)(*(int *)((int)this + 4) * 0xf0 + 0x44 + DAT_00770c00) = param_1;
  iVar1 = param_1 * 0xf0;
  *(undefined4 *)(iVar1 + 0x48 + DAT_00770c00) = *(undefined4 *)((int)this + 4);
  *(undefined4 *)(iVar1 + 0x44 + DAT_00770c00) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x68 + DAT_00770c00) = 1;
  FUN_00431200(this);
  iVar1 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar1),8);
  iVar2 = *(int *)(DAT_00795e80 + iVar1 * 0xa9 + 0x99);
  iVar1 = DAT_00796378 + iVar2 * 0xac;
  if (*(int *)(DAT_00796378 + iVar2 * 0xac) != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____mesh_is_not_of_requeste_005ed940);
  }
  if (*(int *)(iVar1 + 4) != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
  }
  if (*(int *)(iVar1 + 0x84) < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_LVER_005ed8d8);
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x80);
  puVar4 = auStack_20;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(uint *)((int)this + 0x30) = uStack_10 >> 0x18;
  return 0;
}


