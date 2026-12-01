
/* ==== FUN_004d8380 @ 004d8380 ==== 
 * signature: int __cdecl FUN_004d8380(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004d8380-004d8411;004d8415-004d8439;004d843d-004d845e;004d8462-004d8495;004d8499-004d84bd;004d84c1-004d84e2;004d84e6-004d851e;004d8522-004d8546;004d854a-004d856c;004d8570-004d85d9;004d85dd-004d8607;004d860b-004d862f;004d8633-004d8654;004d8658-004d868e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d8412-004d8414 004d843a-004d843c 004d845f-004d8461 004d8496-004d8498 004d84be-004d84c0 004d84e3-004d84e5 004d851f-004d8521 004d8547-004d8549 004d856d-004d856f 004d85da-004d85dc 004d8608-004d860a 004d8630-004d8632 004d8655-004d8657
 */

int __cdecl FUN_004d8380(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *this;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  void *unaff_ESI;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0d9b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar3 = FUN_004d7fe0();
  this = operator_new(0x60);
  local_4 = 0;
  if (this == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_004d8db0(this,param_1,param_2,param_3,0x3f490fe9,0x3f860a9b);
  }
  local_4 = 0xffffffff;
  if (DAT_00796644 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar3 < 0) || (DAT_0079663c <= iVar3)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796648 + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 **)(DAT_00796638 + iVar3 * 4) = puVar4;
  if (DAT_00796644 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar3 < 0) || (DAT_0079663c <= iVar3)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796648 + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  **(undefined4 **)(DAT_00796638 + iVar3 * 4) = 2;
  iVar6 = DAT_0079653c;
  if (DAT_00796644 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar3 < 0) || (DAT_0079663c <= iVar3)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796648 + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar1 = *(int *)(DAT_00796638 + iVar3 * 4);
  if (*(int *)(iVar1 + 0x5c) != 0) {
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    (**(code **)(**(int **)(iVar1 + 0x58) + 0x10))(*(int **)(iVar1 + 0x58),iVar1 + 8);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x58);
  piVar5 = (int *)FUN_004c9b90(DAT_00796534,iVar6);
  iVar6 = (**(code **)(**(int **)(*piVar5 + 0x2c) + 0x34))(*(int **)(*piVar5 + 0x2c),uVar2);
  if (iVar6 != 0) {
    FUN_004c9c40(iVar6);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_adding_light_to_v_00609350);
  }
  if (DAT_00796644 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < iVar3) && (iVar3 < DAT_0079663c)) {
    if (*(char *)(DAT_00796648 + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar6 = *(int *)(DAT_00796638 + iVar3 * 4);
    if (*(int *)(iVar6 + 0x5c) != 0) {
      *(undefined4 *)(iVar6 + 0x5c) = 0;
      (**(code **)(**(int **)(iVar6 + 0x58) + 0x10))(*(int **)(iVar6 + 0x58),iVar6 + 8);
    }
    ExceptionList = unaff_ESI;
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


