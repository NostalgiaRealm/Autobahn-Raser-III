
/* ==== FUN_004d34b3 @ 004d34b3 ==== 
 * signature: undefined __cdecl FUN_004d34b3(int param_1, int param_2, int param_3, uint param_4, uint param_5)
 * body: 004d34b3-004d34dc;004d34e0-004d3510;004d3514-004d353f;004d3543-004d356c;004d3570-004d3596;004d359a-004d35b8;004d35bc-004d364a;004d364e-004d3655
 */

void __cdecl FUN_004d34b3(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00796538 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____viewport_array_not_init_00608848);
  }
  if (((int)(param_4 + param_2) < 0) || (DAT_006096c0 < (int)(param_4 + param_2))) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_illegal_x_size_of_00608928);
  }
  if (((int)(param_3 + param_5) < 0) || (DAT_006096c4 < (int)(param_3 + param_5))) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_illegal_y_size_of_006088e8);
  }
  if (DAT_00796534[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < param_1) && (param_1 < DAT_00796534[1])) {
    if (*(char *)(DAT_00796534[4] + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar3 = *(int *)(*DAT_00796534 + param_1 * 4);
    *(int *)(iVar3 + 8) = param_3;
    *(int *)(iVar3 + 4) = param_2;
    iVar4 = (param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f);
    *(undefined4 *)(iVar3 + 0x14) = 0xbf800000;
    *(int *)(iVar3 + 0xc) = iVar4;
    uVar2 = (param_5 ^ (int)param_5 >> 0x1f) - ((int)param_5 >> 0x1f);
    *(uint *)(iVar3 + 0x10) = uVar2;
    *(undefined4 *)(iVar3 + 0x1c) = 0x40000000;
    fVar1 = (float)uVar2 / (float)iVar4;
    *(undefined4 *)(iVar3 + 0x34) = 1;
    *(float *)(iVar3 + 0x3c) = fVar1;
    *(float *)(iVar3 + 0x18) = fVar1;
    *(float *)(iVar3 + 0x20) = fVar1 + fVar1;
    if (*(int *)(iVar3 + 0x30) == 1) {
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x2c) + 0x44))(*(int **)(iVar3 + 0x2c),iVar3);
      if (iVar3 != 0) {
        FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d___D3DError_Creating_viewpo_006088bc);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


