
/* ==== FUN_004c9040 @ 004c9040 ==== 
 * signature: int __cdecl FUN_004c9040(void)
 * body: 004c9040-004c90b6;004c90ba-004c90de;004c90e2-004c9103;004c9107-004c9139;004c913d-004c9161;004c9165-004c9186;004c918a-004c91f2;004c91f6-004c921a;004c921e-004c923f;004c9243-004c92b7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c90b7-004c90b9 004c90df-004c90e1 004c9104-004c9106 004c913a-004c913c 004c9162-004c9164 004c9187-004c9189 004c91f3-004c91f5 004c921b-004c921d 004c9240-004c9242
 */

int __cdecl FUN_004c9040(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0aab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_004c8820();
  puVar3 = operator_new(0x68);
  local_4 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_004c93f0(puVar3);
  }
  local_4 = 0xffffffff;
  if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar2 < 0) || (DAT_00795fc4 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795fd0 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 **)(DAT_00795fc0 + iVar2 * 4) = puVar3;
  if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar2 < 0) || (DAT_00795fc4 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795fd0 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar1 = *(int *)(DAT_00795fc0 + iVar2 * 4);
  *(undefined4 *)(iVar1 + 0x14) = DAT_00796438;
  *(undefined4 *)(iVar1 + 0x18) = DAT_0079643c;
  *(undefined4 *)(iVar1 + 0x1c) = DAT_00796440;
  *(undefined4 *)(iVar1 + 0x58) = 1;
  if (*(int *)(iVar1 + 0x5c) == 1) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
  }
  if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < iVar2) && (iVar2 < DAT_00795fc4)) {
    if (*(char *)(DAT_00795fd0 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar1 = *(int *)(DAT_00795fc0 + iVar2 * 4);
    *(undefined4 *)(iVar1 + 4) = DAT_00796438;
    *(undefined4 *)(iVar1 + 8) = DAT_0079643c;
    *(undefined4 *)(iVar1 + 0xc) = DAT_00796440;
    *(undefined4 *)(iVar1 + 0x58) = 1;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
      (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
    }
    piVar4 = (int *)FUN_004c1cc0(&DAT_00795fc0,iVar2);
    iVar1 = *piVar4;
    if (*(int *)(iVar1 + 0x58) != 0) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
      (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
    }
    ExceptionList = pvStack_c;
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


