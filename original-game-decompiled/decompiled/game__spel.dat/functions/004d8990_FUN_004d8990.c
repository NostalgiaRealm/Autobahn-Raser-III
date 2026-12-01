
/* ==== FUN_004d8990 @ 004d8990 ==== 
 * signature: int __cdecl FUN_004d8990(undefined4 * param_1, undefined4 * param_2)
 * body: 004d8990-004d8a11;004d8a15-004d8a39;004d8a3d-004d8a5f;004d8a63-004d8a95;004d8a99-004d8abd;004d8ac1-004d8ae3;004d8ae7-004d8b20;004d8b24-004d8b48;004d8b4c-004d8b6e;004d8b72-004d8bda;004d8bde-004d8c08;004d8c0c-004d8c30;004d8c34-004d8c55;004d8c59-004d8c8f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d8a12-004d8a14 004d8a3a-004d8a3c 004d8a60-004d8a62 004d8a96-004d8a98 004d8abe-004d8ac0 004d8ae4-004d8ae6 004d8b21-004d8b23 004d8b49-004d8b4b 004d8b6f-004d8b71 004d8bdb-004d8bdd 004d8c09-004d8c0b 004d8c31-004d8c33 004d8c56-004d8c58
 */

int __cdecl FUN_004d8990(undefined4 *param_1,undefined4 *param_2)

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
  pcStack_8 = FUN_005c0ddb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar3 = FUN_004d7fe0();
  this = operator_new(0x60);
  local_4 = 0;
  if (this == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_004d8e70(this,param_1,param_2);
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
  **(undefined4 **)(DAT_00796638 + iVar3 * 4) = 3;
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


