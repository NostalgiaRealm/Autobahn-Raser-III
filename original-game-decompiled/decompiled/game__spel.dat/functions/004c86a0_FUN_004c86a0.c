
/* ==== FUN_004c86a0 @ 004c86a0 ==== 
 * signature: int __cdecl FUN_004c86a0(undefined4 param_1)
 * body: 004c86a0-004c8723;004c8727-004c874b;004c874f-004c8771;004c8775-004c87a7;004c87ab-004c87cf;004c87d3-004c87f5;004c87f9-004c881b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c8724-004c8726 004c874c-004c874e 004c8772-004c8774 004c87a8-004c87aa 004c87d0-004c87d2 004c87f6-004c87f8
 */

int __cdecl FUN_004c86a0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c09eb;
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


