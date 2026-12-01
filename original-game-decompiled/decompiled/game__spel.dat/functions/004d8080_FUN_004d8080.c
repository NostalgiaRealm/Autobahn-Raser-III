
/* ==== FUN_004d8080 @ 004d8080 ==== 
 * signature: int __cdecl FUN_004d8080(undefined4 * param_1, undefined4 * param_2)
 * body: 004d8080-004d8101;004d8105-004d8129;004d812d-004d814f;004d8153-004d8185;004d8189-004d81ad;004d81b1-004d81d3;004d81d7-004d8210;004d8214-004d8238;004d823c-004d825e;004d8262-004d82ca;004d82ce-004d82f8;004d82fc-004d8320;004d8324-004d8345;004d8349-004d837f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d8102-004d8104 004d812a-004d812c 004d8150-004d8152 004d8186-004d8188 004d81ae-004d81b0 004d81d4-004d81d6 004d8211-004d8213 004d8239-004d823b 004d825f-004d8261 004d82cb-004d82cd 004d82f9-004d82fb 004d8321-004d8323 004d8346-004d8348
 */

int __cdecl FUN_004d8080(undefined4 *param_1,undefined4 *param_2)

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
  pcStack_8 = FUN_005c0d7b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar3 = FUN_004d7fe0();
  this = operator_new(0x60);
  local_4 = 0;
  if (this == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_004d8d60(this,param_1,param_2);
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
  **(undefined4 **)(DAT_00796638 + iVar3 * 4) = 1;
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


