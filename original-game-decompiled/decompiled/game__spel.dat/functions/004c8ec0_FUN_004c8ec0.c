
/* ==== FUN_004c8ec0 @ 004c8ec0 ==== 
 * signature: int __cdecl FUN_004c8ec0(int param_1)
 * body: 004c8ec0-004c8f3d;004c8f41-004c8f65;004c8f69-004c8f8a;004c8f8e-004c8fc1;004c8fc5-004c8fe9;004c8fed-004c900e;004c9012-004c9034
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c8f3e-004c8f40 004c8f66-004c8f68 004c8f8b-004c8f8d 004c8fc2-004c8fc4 004c8fea-004c8fec 004c900f-004c9011
 */

int __cdecl FUN_004c8ec0(int param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0a8b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004c8820();
  pvVar2 = operator_new(0x68);
  local_4 = 0;
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = FUN_004c9a20(pvVar2,param_1);
  }
  local_4 = 0xffffffff;
  if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar1 < 0) || (DAT_00795fc4 <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795fd0 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(void **)(DAT_00795fc0 + iVar1 * 4) = pvVar2;
  if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < iVar1) && (iVar1 < DAT_00795fc4)) {
    if (*(char *)(DAT_00795fd0 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(undefined4 *)(*(int *)(DAT_00795fc0 + iVar1 * 4) + 100) = 3;
    ExceptionList = pvStack_c;
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


