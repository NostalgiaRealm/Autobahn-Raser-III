
/* ==== FUN_004c88c0 @ 004c88c0 ==== 
 * signature: int __cdecl FUN_004c88c0(undefined4 param_1)
 * body: 004c88c0-004c8941;004c8945-004c8969;004c896d-004c898f;004c8993-004c89c5;004c89c9-004c89ed;004c89f1-004c8a13;004c8a17-004c8a39
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c8942-004c8944 004c896a-004c896c 004c8990-004c8992 004c89c6-004c89c8 004c89ee-004c89f0 004c8a14-004c8a16
 */

int __cdecl FUN_004c88c0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0a0b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004c8820();
  puVar2 = operator_new(0x68);
  local_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_004c9510(puVar2,param_1,(char *)param_1);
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
  *(undefined4 **)(DAT_00795fc0 + iVar1 * 4) = puVar2;
  if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < iVar1) && (iVar1 < DAT_00795fc4)) {
    if (*(char *)(DAT_00795fd0 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(undefined4 *)(*(int *)(DAT_00795fc0 + iVar1 * 4) + 100) = 2;
    ExceptionList = pvStack_c;
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


