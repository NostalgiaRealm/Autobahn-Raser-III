
/* ==== FUN_004d8690 @ 004d8690 ==== 
 * signature: int __cdecl FUN_004d8690(undefined4 * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004d8690-004d8711;004d8715-004d8739;004d873d-004d875f;004d8763-004d8795;004d8799-004d87bd;004d87c1-004d87e3;004d87e7-004d8820;004d8824-004d8848;004d884c-004d886e;004d8872-004d88da;004d88de-004d8908;004d890c-004d8930;004d8934-004d8955;004d8959-004d898f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d8712-004d8714 004d873a-004d873c 004d8760-004d8762 004d8796-004d8798 004d87be-004d87c0 004d87e4-004d87e6 004d8821-004d8823 004d8849-004d884b 004d886f-004d8871 004d88db-004d88dd 004d8909-004d890b 004d8931-004d8933 004d8956-004d8958
 */

int __cdecl FUN_004d8690(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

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
  pcStack_8 = FUN_005c0dbb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar3 = FUN_004d7fe0();
  this = operator_new(0x60);
  local_4 = 0;
  if (this == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_004d8e20(this,param_1,param_3);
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
  **(undefined4 **)(DAT_00796638 + iVar3 * 4) = 4;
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


