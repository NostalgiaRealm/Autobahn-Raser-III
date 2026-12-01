
/* ==== FUN_004d36ae @ 004d36ae ==== 
 * signature: undefined __cdecl FUN_004d36ae(int param_1)
 * body: 004d36ae-004d36c9;004d36cd-004d3734;004d3738-004d375f;004d3763-004d3787;004d378b-004d37cc;004d37d0-004d37f7;004d37fb-004d381f;004d3823-004d387b;004d387f-004d38a6;004d38aa-004d38cf;004d38d3-004d3922;004d3926-004d3948;004d394c-004d396a;004d396e-004d399d;004d39a1-004d39a2
 */

void __cdecl FUN_004d36ae(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (DAT_00796538 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____viewport_array_not_init_00608848);
  }
  if (DAT_00608820 != param_1) {
    DAT_00608820 = param_1;
    if (DAT_00608824 == -1) {
      DAT_00608824 = FUN_004c8bc0(param_1);
      return;
    }
    if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((DAT_00608824 < 0) || (DAT_00795fc4 <= DAT_00608824)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795fd0 + DAT_00608824) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar4 = *(int *)(DAT_00795fc0 + DAT_00608824 * 4);
    *(int *)(iVar4 + 0x60) = param_1;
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
    uVar1 = *(undefined4 *)(DAT_00795f60 + param_1 * 0x48);
    *(undefined4 *)(iVar4 + 0x58) = 1;
    *(undefined4 *)(iVar4 + 0x48) = uVar1;
    if (*(int *)(iVar4 + 0x5c) == 1) {
      FUN_00440820(iVar4);
    }
    iVar4 = DAT_0079653c;
    if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((DAT_00608824 < 0) || (DAT_00795fc4 <= DAT_00608824)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795fd0 + DAT_00608824) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar2 = *(int *)(DAT_00795fc0 + DAT_00608824 * 4);
    *(undefined4 *)(iVar2 + 0x4c) = 1;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
    if (DAT_00796534[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((iVar4 < 0) || (DAT_00796534[1] <= iVar4)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00796534[4] + iVar4) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    piVar3 = *(int **)(*(int *)(*DAT_00796534 + iVar4 * 4) + 0x2c);
    iVar4 = (**(code **)(*piVar3 + 0x20))(piVar3,*(undefined4 *)(iVar2 + 0x50));
    if (iVar4 != 0) {
      FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_setting_material_a_005f93f4);
    }
  }
  return;
}


