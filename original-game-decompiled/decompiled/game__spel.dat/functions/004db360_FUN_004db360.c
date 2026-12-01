
/* ==== FUN_004db360 @ 004db360 ==== 
 * signature: undefined __stdcall FUN_004db360(void)
 * body: 004db360-004db42e;004db432-004db464;004db468-004db575;004db579-004db5e9;004db5ed-004db61f;004db623-004db6d4;004db6d8-004db786;004db78a-004db7e9;004db7ed-004db891;004db895-004db8d4;004db8d8-004db909;004db90d-004db93b;004db93f-004db975
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004db42f-004db431 004db465-004db467 004db576-004db578 004db5ea-004db5ec 004db620-004db622 004db6d5-004db6d7 004db787-004db789 004db7ea-004db7ec 004db892-004db894 004db8d5-004db8d7 004db90a-004db90c 004db93c-004db93e
 */

void FUN_004db360(void)

{
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 uVar3;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int *local_7c;
  undefined4 local_6c [5];
  int local_58;
  undefined4 local_4;
  
  local_7c = (int *)0x0;
  cVar1 = FUN_004d9330();
  if (cVar1 != '\0') {
    DAT_006096d0 = 0;
  }
  if (DAT_0079b680 == 0) {
    while( true ) {
      puVar5 = local_6c;
      for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      local_6c[0] = 0x6c;
      if (DAT_006096d0 == 0) {
        local_4 = 0x2200;
        local_6c[1] = 1;
      }
      else {
        local_6c[1] = 0x21;
        local_4 = 0x2218;
      }
      local_58 = DAT_006096d0;
      FUN_004d9360((byte *)s_creating_0060a544);
      iVar4 = (**(code **)(*DAT_0079b63c + 0x18))(DAT_0079b63c);
      if (iVar4 != 0) {
        FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____could_not_create_primar_0060a510);
      }
      iVar4 = (**(code **)*DAT_0079b65c)(DAT_0079b65c,&DAT_005cc3a8,&DAT_0079b5f0);
      if (iVar4 != 0) {
        FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____could_not_create_dd2_su_0060a4dc);
      }
      FUN_004d9360((byte *)s_locking_0060a4d0);
      bVar2 = FUN_004daea0(0);
      if (CONCAT31(extraout_var,bVar2) != 0) break;
      if ((DAT_006096d0 == 0) || (DAT_0079b690 != 0)) goto LAB_004db4f1;
      (**(code **)(*DAT_0079b65c + 8))(DAT_0079b65c);
      (**(code **)(*DAT_0079b5f0 + 8))(DAT_0079b5f0);
      DAT_006096d0 = 0;
    }
    DAT_0079b66c = 1;
    uVar3 = FUN_004da2a0(DAT_0079b65c);
    FUN_004d9360((byte *)s_locking_inter_0060a4c0);
    FUN_004da460(DAT_0079b65c,uVar3);
    FUN_004d9360((byte *)s_locking_done_0060a4b0);
LAB_004db4f1:
    FUN_004d9360((byte *)s_getting_pixel_format_0060a498);
    FUN_004e1530();
    if (DAT_0079b77c != 0) {
      if (DAT_0079b77c == 4) {
        FUN_004e11a0(DAT_0079b6a0,0x18);
      }
      else {
        FUN_004e11a0((uint)DAT_00609868,8);
      }
    }
    iVar4 = (**(code **)(*DAT_0079b65c + 0x74))(DAT_0079b65c,8,&stack0xffffff70);
    if (iVar4 != 0) {
      FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____failed_to_set_color_key_0060a470);
    }
    DAT_0079b680 = 1;
  }
  if (DAT_0079b684 != 0) goto LAB_004db790;
  if (DAT_006096d0 == 0) {
    FUN_004d9360((byte *)s_back_screen2_0060a3e8);
    cVar1 = FUN_004d9330();
    DAT_0079b660 = (int *)FUN_004da650(DAT_006096c0,DAT_006096c4,
                                       (-(uint)(cVar1 != '\0') & 0x3800) + 0x800 | 0x2000);
    iVar4 = (**(code **)*DAT_0079b660)();
    if (iVar4 != 0) {
      FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unable_to_create_attach_0060a42c);
    }
    bVar2 = FUN_004daea0(1);
    if (CONCAT31(extraout_var_01,bVar2) != 0) {
      DAT_0079b670 = 1;
      uVar3 = FUN_004da2a0(DAT_0079b660);
      FUN_004da460(DAT_0079b660,uVar3);
      pcVar6 = s_back_screen_locking_done2_0060a3cc;
      goto LAB_004db70d;
    }
  }
  else {
    FUN_004d9360((byte *)s_back_screen_1_0060a460);
    iVar4 = (**(code **)(*DAT_0079b65c + 0x30))();
    if (iVar4 != 0) {
      FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unable_to_create_attach_0060a42c);
    }
    iVar4 = (**(code **)*DAT_0079b660)(DAT_0079b660,&DAT_005cc3a8);
    if (iVar4 != 0) {
      FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unable_to_create_attach_0060a42c);
    }
    FUN_004d9360((byte *)s_back_screen_locking_1_0060a414);
    bVar2 = FUN_004daea0(1);
    if (CONCAT31(extraout_var_00,bVar2) != 0) {
      DAT_0079b670 = 1;
      uVar3 = FUN_004da2a0(DAT_0079b660);
      FUN_004da460(DAT_0079b660,uVar3);
      pcVar6 = s_back_screen_locking_done1_0060a3f8;
LAB_004db70d:
      FUN_004d9360((byte *)pcVar6);
    }
  }
  if (DAT_0079b77c != 0) {
    if (DAT_0079b77c == 4) {
      FUN_004e11a0(DAT_0079b6a0,0x18);
    }
    else {
      FUN_004e11a0((uint)DAT_00609868,8);
    }
  }
  iVar4 = (**(code **)(*DAT_0079b660 + 0x74))(DAT_0079b660,8,&stack0xffffff74);
  if (iVar4 != 0) {
    FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_set_color_key_0060a470);
  }
  DAT_0079b684 = 1;
LAB_004db790:
  if (DAT_0079b688 == 0) {
    DAT_0079b640 = (int *)FUN_004da650(DAT_006096c0,DAT_006096c4,0x2800);
    iVar4 = (**(code **)*DAT_0079b640)();
    if (iVar4 != 0) {
      FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____query_interface_for_sur_0060a398);
    }
    bVar2 = FUN_004daea0(2);
    if (CONCAT31(extraout_var_02,bVar2) != 0) {
      DAT_0079b674 = 1;
      uVar3 = FUN_004da2a0(DAT_0079b640);
      FUN_004da460(DAT_0079b640,uVar3);
    }
    local_7c = DAT_00609868;
    if (DAT_0079b77c != 0) {
      if (DAT_0079b77c == 4) {
        local_7c = (int *)FUN_004e11a0(DAT_0079b6a0,0x18);
      }
      else {
        local_7c = (int *)FUN_004e11a0((uint)DAT_00609868,8);
      }
    }
    iVar4 = (**(code **)(*DAT_0079b640 + 0x74))(DAT_0079b640,8);
    if (iVar4 != 0) {
      FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____failed_to_set_color_key_0060a470);
    }
    DAT_0079b688 = 1;
  }
  cVar1 = FUN_004d9330();
  if (cVar1 != '\0') {
    iVar4 = DirectDrawCreateClipper();
    if (iVar4 != 0) {
      FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____failed_create_Clipper_o_0060a368);
    }
    piVar7 = (int *)0x0;
    iVar4 = (**(code **)(*local_7c + 0x20))();
    if (iVar4 != 0) {
      FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____failed_set_Clipper_HWND_0060a340);
    }
    iVar4 = (**(code **)(*DAT_0079b65c + 0x70))(DAT_0079b65c);
    if (iVar4 != 0) {
      FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____failed_set_Prim_surf_Cl_0060a310);
    }
    (**(code **)(*piVar7 + 8))(piVar7);
  }
  FUN_004d9360((byte *)s_init_palette_done_0060a2fc);
  FUN_004e34f0();
  FUN_004db330(2,0);
  FUN_004db330(1,0);
  FUN_004d99f0();
  return;
}


