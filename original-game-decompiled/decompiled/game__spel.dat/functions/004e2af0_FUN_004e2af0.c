
/* ==== FUN_004e2af0 @ 004e2af0 ==== 
 * signature: undefined __cdecl FUN_004e2af0(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 004e2af0-004e2b27;004e2b31-004e2b70;004e2b74-004e2d6b;004e2d77-004e2e0f;004e2e1b-004e2eb0;004e2eb4-004e2ebb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e2b28-004e2b30 004e2b71-004e2b73 004e2d6c-004e2d76 004e2e10-004e2e1a 004e2eb1-004e2eb3
 */

void __cdecl FUN_004e2af0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_retaddr;
  int local_2c;
  int local_24;
  int iStack_20;
  int iStack_1c;
  int local_18;
  int iStack_14;
  int iStack_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_24 = 0;
  local_2c = 0;
  if ((-1 < param_2) && (param_2 < *(int *)(DAT_0079b7c8 + 100))) {
    iVar3 = param_2 * 0xc;
    if (*(int *)(iVar3 + 8 + *(int *)(DAT_0079b7c8 + 0x68)) == 1) {
      iVar1 = *(int *)(iVar3 + *(int *)(DAT_0079b7c8 + 0x68));
      local_18 = *(int *)(iVar1 + 4);
      iStack_14 = *(int *)(iVar1 + 8);
      if (DAT_0079b798 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____no_clipping_limit_set_0060bdd4);
      }
      if ((((DAT_0079b78c <= local_18 + param_3) && (param_3 <= DAT_0079b788)) &&
          (DAT_0079b790 <= iStack_14 + param_4)) && (param_4 <= DAT_0079b784)) {
        if (param_4 < DAT_0079b790) {
          local_2c = DAT_0079b790 - param_4;
          iStack_14 = iStack_14 - local_2c;
          param_4 = DAT_0079b790;
          if (iStack_14 < 1) {
            return;
          }
        }
        if ((iStack_14 + param_4 <= DAT_0079b784) ||
           (iStack_14 = DAT_0079b784 - param_4, 0 < iStack_14)) {
          if (param_3 < DAT_0079b78c) {
            local_24 = DAT_0079b78c - param_3;
            local_18 = local_18 - local_24;
            param_3 = DAT_0079b78c;
            if (local_18 < 1) {
              return;
            }
          }
          if ((local_18 + param_3 <= DAT_0079b788) ||
             (local_18 = DAT_0079b788 - param_3, 0 < local_18)) {
            if (DAT_0060bd0c != 0) {
              param_3 = param_3 / 2 << 1;
            }
            local_8 = local_18 + param_3;
            local_4 = iStack_14 + param_4;
            iStack_14 = iStack_14 + local_2c;
            local_18 = local_24 + local_18;
            piVar2 = (int *)**(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + iVar3);
            iStack_20 = local_24;
            iStack_1c = local_2c;
            iStack_10 = param_3;
            local_c = param_4;
            iVar3 = (**(code **)(*piVar2 + 0x60))(piVar2);
            if (iVar3 != 0) {
              FUN_004d9360((byte *)s__s__d____had_to_restore__d_0060bf28);
              piVar2 = (int *)**(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + local_2c);
              (**(code **)(*piVar2 + 0x6c))(piVar2);
            }
            if (unaff_retaddr == 0) {
              FUN_004da500(DAT_0079b65c);
              iVar3 = (**(code **)(*DAT_0079b65c + 0x14))
                                (DAT_0079b65c,&iStack_14,
                                 **(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + local_2c),
                                 &local_24,0x1008000,0);
              if (iVar3 != 0) {
                iStack_10 = iStack_14 * 0x20 + DAT_0079baf4;
                FUN_004d9c50(iVar3);
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____set_mem_image___d__to_s_0060bdf8);
              }
            }
            else if (unaff_retaddr == 1) {
              FUN_004da500(DAT_0079b660);
              iVar3 = (**(code **)(*DAT_0079b660 + 0x14))
                                (DAT_0079b660,&iStack_14,
                                 **(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + local_2c),
                                 &local_24,0x1008000,0);
              if (iVar3 != 0) {
                iStack_10 = iStack_14 * 0x20 + DAT_0079baf4;
                FUN_004d9c50(iVar3);
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____set_mem_image___d__to_b_0060be58);
              }
            }
            else if (unaff_retaddr == 2) {
              FUN_004da500(DAT_0079b640);
              iVar3 = (**(code **)(*DAT_0079b640 + 0x14))
                                (DAT_0079b640,&iStack_14,
                                 **(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + local_2c),
                                 &local_24,0x1008000,0);
              if (iVar3 != 0) {
                iStack_10 = iStack_14 * 0x20 + DAT_0079baf4;
                FUN_004d9c50(iVar3);
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____set_mem_image___d__to_b_0060bec0);
              }
            }
          }
        }
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_character_index_0060bf9c);
}


