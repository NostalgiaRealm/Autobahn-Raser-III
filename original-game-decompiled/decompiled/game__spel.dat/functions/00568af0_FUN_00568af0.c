
/* ==== FUN_00568af0 @ 00568af0 ==== 
 * signature: char * __fastcall FUN_00568af0(int param_1)
 * body: 00568af0-00568e99
 */

char * __fastcall FUN_00568af0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  float10 fVar7;
  char *pcVar8;
  int local_14;
  int local_10;
  
  iVar1 = *(int *)(param_1 + 0x30);
  pcVar6 = (char *)0x0;
  local_14 = 0;
  do {
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x34) != local_14) {
        FUN_005aa490((byte *)s_physik_test__Anzahl_der_Triangle_00618914);
        return s_error_006188c4;
      }
      return pcVar6;
    }
    local_14 = local_14 + 1;
    if (iVar1 != *(int *)(*(int *)(iVar1 + 0x10) + 0x10)) {
      pcVar6 = s_error_006188c4;
      FUN_005aa490((byte *)s_physic_test__tri____tri_>other_s_00618d0c);
      FUN_00567070();
    }
    if ((((*(int *)(iVar1 + 0x28) != iVar1 + 0x48) || (*(int *)(iVar1 + 0x50) != iVar1 + 0x70)) ||
        (*(int *)(iVar1 + 0x78) != iVar1 + 0x20)) &&
       (((*(int *)(iVar1 + 0x2c) != iVar1 + 0x48 || (*(int *)(iVar1 + 0x54) != iVar1 + 0x70)) ||
        (*(int *)(iVar1 + 0x7c) != iVar1 + 0x20)))) {
      pcVar6 = s_error_006188c4;
      FUN_005aa490((byte *)s_physic_test__edges_do_not_proper_00618cd0);
      FUN_00567070();
    }
    fVar7 = FUN_00567040(iVar1);
    if (fVar7 < (float10)9.999999974752427e-07) {
      pcVar6 = s_error_006188c4;
      FUN_00567040(iVar1);
      FUN_005aa490((byte *)s_pysic_test__tri_>calc_areasize___00618c94);
      FUN_00567070();
    }
    piVar5 = (int *)(iVar1 + 0x20);
    if (*(char *)(iVar1 + 0x19) == '\0') {
      if (((*(char *)(*(int *)(*(int *)(iVar1 + 0x34) + 4) + 0x19) != '\0') ||
          (*(char *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 0x14) + 4) + 0x19) != '\0')) ||
         (*(char *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x2c) + 0x14) + 4) + 0x19) != '\0')) {
        pcVar8 = s_physic_test__triangle_is_not_hid_00618bbc;
        goto LAB_00568c9c;
      }
    }
    else {
      if ((*(char *)(iVar1 + 0x18) == '\0') &&
         ((iVar3 = **(int **)(*(int *)(iVar1 + 0x34) + 0xc),
          iVar3 != **(int **)(*(int *)(*(int *)(iVar1 + 0x28) + 0x14) + 0xc) ||
          (iVar3 != **(int **)(*(int *)(*(int *)(iVar1 + 0x2c) + 0x14) + 0xc))))) {
        pcVar6 = s_error_006188c4;
        FUN_005aa490((byte *)s_physic_test__triangle_is_hidden__00618c48);
        FUN_00567070();
      }
      if (((*(char *)(*(int *)(*(int *)(iVar1 + 0x34) + 4) + 0x19) == '\0') ||
          (*(char *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 0x14) + 4) + 0x19) == '\0')) ||
         (*(char *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x2c) + 0x14) + 4) + 0x19) == '\0')) {
        pcVar8 = s_physic_test__triangle_is_hidden__00618c00;
LAB_00568c9c:
        pcVar6 = s_error_006188c4;
        FUN_005aa490((byte *)pcVar8);
        FUN_00567070();
      }
    }
    local_10 = 3;
    do {
      if ((*(char *)(iVar1 + 0x19) != '\0') && (*(char *)((int)piVar5 + 0x19) != '\0')) {
        pcVar6 = s_error_006188c4;
        FUN_005aa490((byte *)s_physic_test__tri_>is_hidden____i_00618b94);
        FUN_00567070();
      }
      if (*(int **)(piVar5[5] + 0x14) != piVar5) {
        pcVar6 = s_error_006188c4;
        FUN_005aa490((byte *)s_physic_test__edge_>opposite_>opp_00618b58);
        FUN_005670b0(piVar5);
      }
      if (*piVar5 != **(int **)(piVar5[5] + 8)) {
        pcVar6 = s_error_006188c4;
        FUN_005aa490((byte *)s_physic_test__edge_>start_point___00618b08);
        FUN_005670b0(piVar5);
      }
      piVar2 = (int *)FUN_00567080(piVar5);
      piVar2 = (int *)FUN_00567080(piVar2);
      if (piVar5 != piVar2) {
        pcVar6 = s_error_006188c4;
        FUN_005aa490((byte *)s_physic_test__edge____edge_>other_00618ac4);
        FUN_005670b0(piVar5);
      }
      if (*(int *)piVar5[3] == **(int **)(piVar5[5] + 0xc)) {
        pcVar6 = s_error_006188c4;
        FUN_005aa490((byte *)s_physic_test__edge_>prev_>sp____e_00618a84);
        FUN_005670b0(piVar5);
      }
      if (piVar5[1] == *(int *)(piVar5[5] + 4)) {
        pcVar6 = s_error_006188c4;
        FUN_005aa490((byte *)s_physic_test__edge_>triangle____e_00618a3c);
        FUN_005670b0(piVar5);
      }
      iVar3 = FUN_00567080((int *)piVar5[4]);
      iVar4 = FUN_00567080(piVar5);
      if (*(int *)(iVar3 + 0x10) != iVar4) {
        pcVar6 = s_error_006188c4;
        FUN_005aa490((byte *)s_physic_test__edge_>behind_>other_006189ec);
        FUN_005670b0(piVar5);
      }
      if (piVar5[1] != iVar1) {
        pcVar6 = s_error_006188c4;
        FUN_005aa490((byte *)s_physic_test__edge_>triangle____t_006189bc);
        FUN_005670b0(piVar5);
      }
      if ((*(int *)piVar5[4] != *piVar5) || (*(int *)((int *)piVar5[4])[2] != *(int *)piVar5[2])) {
        pcVar6 = s_error_006188c4;
        FUN_005aa490((byte *)s_physic_test___edge_>behind_>sp___00618954);
        FUN_00567070();
      }
      piVar5 = (int *)piVar5[2];
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    iVar1 = *(int *)(iVar1 + 8);
  } while( true );
}


