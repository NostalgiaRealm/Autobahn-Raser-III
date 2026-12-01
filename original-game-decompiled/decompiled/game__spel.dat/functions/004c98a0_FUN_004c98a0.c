
/* ==== FUN_004c98a0 @ 004c98a0 ==== 
 * signature: void * __thiscall FUN_004c98a0(void * this, char * param_1)
 * body: 004c98a0-004c9912;004c9916-004c993d;004c9941-004c9965;004c9969-004c9a17
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c9913-004c9915 004c993e-004c9940 004c9966-004c9968
 */

void * __thiscall FUN_004c98a0(void *this,char *param_1)

{
  int iVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0b08;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004c93f0(this);
  local_4 = 0;
  iVar1 = FUN_004c5c60(param_1,(char *)0xffffffff);
  *(undefined4 *)((int)this + 100) = 3;
  *(int *)((int)this + 0x60) = iVar1;
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < iVar1) && (iVar1 < DAT_00795f64)) {
    if (*(char *)(DAT_00795f70 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(DAT_00795f60 + iVar1 * 0x48);
    *(undefined4 *)((int)this + 0x58) = 1;
    if (*(int *)((int)this + 0x5c) == 1) {
      FUN_00440820((int)this);
    }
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
    if (*(int *)((int)this + 0x58) != 0) {
      *(undefined4 *)((int)this + 0x58) = 0;
      (**(code **)(**(int **)((int)this + 0x54) + 0xc))(*(int **)((int)this + 0x54),this);
    }
    ExceptionList = pvStack_c;
    return this;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


