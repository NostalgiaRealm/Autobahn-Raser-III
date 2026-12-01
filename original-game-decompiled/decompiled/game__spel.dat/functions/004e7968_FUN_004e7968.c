
/* ==== FUN_004e7968 @ 004e7968 ==== 
 * signature: undefined4 __stdcall FUN_004e7968(int param_1)
 * body: 004e7968-004e796f
 */

undefined4 FUN_004e7968(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  HLOCAL pvVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uStack_8;
  uint uStack_4;
  
  if ((param_1 < 0) || (DAT_0060c73c <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____index_out_of_mem_image_a_0060c344);
  }
  iVar7 = param_1 * 0x20;
  if (*(int *)(iVar7 + 8 + DAT_0079baf4) < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_mem_xsize____d___0060caa0);
  }
  if (0 < *(int *)(iVar7 + 0xc + DAT_0079baf4)) {
    iVar6 = *(int *)(iVar7 + 0xc + DAT_0079baf4);
    iVar1 = *(int *)(iVar7 + 8 + DAT_0079baf4);
    iVar2 = *(int *)(iVar7 + 0x18 + DAT_0079baf4);
    if (iVar2 == 2) {
      if (DAT_0079bae8 == 0) {
        uVar5 = FUN_004da520(iVar1,iVar6);
        *(undefined4 *)(iVar7 + 4 + DAT_0079baf4) = uVar5;
        if (*(int *)(iVar7 + 4 + DAT_0079baf4) == 0) {
          return 2000;
        }
      }
      else {
        uVar5 = FUN_004da520(iVar1,iVar6);
        *(undefined4 *)(iVar7 + 4 + DAT_0079baf4) = uVar5;
        if (DAT_0079baf0 == 0) {
          return 2000;
        }
      }
      uStack_8 = DAT_00609868;
      if (DAT_0079b77c != 0) {
        if (DAT_0079b77c == 4) {
          uStack_8 = FUN_004e11a0(DAT_0079b6a0,0x18);
        }
        else {
          uStack_8 = FUN_004e11a0(DAT_00609868,8);
        }
      }
      piVar3 = *(int **)(iVar7 + 4 + DAT_0079baf4);
      uStack_4 = uStack_8;
      iVar6 = (**(code **)(*piVar3 + 0x74))(piVar3,8,&uStack_8);
      if (iVar6 != 0) {
        FUN_004d9c50(iVar6);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____failed_to_set_color_key_0060a470);
      }
    }
    else {
      if (iVar2 != 4) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____illegal_alloc_type__d_f_0060ca40);
      }
      if (iVar6 * iVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____error_illegal_mem_image_0060ca0c);
      }
      pvVar4 = LocalAlloc(0x40,iVar6 * iVar1);
      *(HLOCAL *)(iVar7 + DAT_0079baf4) = pvVar4;
      if (*(int *)(iVar7 + DAT_0079baf4) == 0) {
        return 2000;
      }
    }
    *(undefined4 *)(iVar7 + 0x1c + DAT_0079baf4) = 1;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_mem_ysize____d___0060ca74);
}


