
/* ==== FUN_004c96e0 @ 004c96e0 ==== 
 * signature: void * __thiscall FUN_004c96e0(void * this, int param_1)
 * body: 004c96e0-004c9744;004c9748-004c976f;004c9773-004c9797;004c979b-004c9866;004c986a-004c9891
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c9745-004c9747 004c9770-004c9772 004c9798-004c979a 004c9867-004c9869
 */

void * __thiscall FUN_004c96e0(void *this,int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  void *unaff_EDI;
  int unaff_retaddr;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0ae8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004c93f0(this);
  *(undefined4 *)((int)this + 100) = 2;
  *(int *)((int)this + 0x60) = param_1;
  local_4 = 0;
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((param_1 < 0) || (DAT_00795f64 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795f70 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  FUN_004c9c10(this,(undefined4 *)(DAT_00795f60 + param_1 * 0x48));
  *(undefined4 *)((int)this + 4) = DAT_00796438;
  *(undefined4 *)((int)this + 8) = DAT_0079643c;
  *(undefined4 *)((int)this + 0xc) = DAT_00796440;
  *(undefined4 *)((int)this + 0x58) = 1;
  if (*(int *)((int)this + 0x5c) == 1) {
    *(undefined4 *)((int)this + 0x58) = 0;
    (**(code **)(**(int **)((int)this + 0x54) + 0xc))(*(int **)((int)this + 0x54),this);
  }
  *(undefined4 *)((int)this + 0x14) = DAT_00796438;
  *(undefined4 *)((int)this + 0x18) = DAT_0079643c;
  *(undefined4 *)((int)this + 0x1c) = DAT_00796440;
  *(undefined4 *)((int)this + 0x58) = 1;
  if (*(int *)((int)this + 0x5c) == 1) {
    *(undefined4 *)((int)this + 0x58) = 0;
    (**(code **)(**(int **)((int)this + 0x54) + 0xc))(*(int **)((int)this + 0x54),this);
  }
  *(undefined4 *)((int)this + 0x4c) = 1;
  *(undefined4 *)((int)this + 0x58) = 0;
  (**(code **)(**(int **)((int)this + 0x54) + 0xc))(*(int **)((int)this + 0x54),this);
  uVar1 = *(undefined4 *)((int)this + 0x50);
  piVar2 = (int *)FUN_004c9b90(DAT_00796534,unaff_retaddr);
  iVar3 = (**(code **)(**(int **)(*piVar2 + 0x2c) + 0x20))(*(int **)(*piVar2 + 0x2c),uVar1);
  if (iVar3 != 0) {
    FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_setting_material_a_005f93f4);
  }
  if (*(int *)((int)this + 0x58) != 0) {
    *(undefined4 *)((int)this + 0x58) = 0;
    (**(code **)(**(int **)((int)this + 0x54) + 0xc))(*(int **)((int)this + 0x54),this);
  }
  ExceptionList = unaff_EDI;
  return this;
}


