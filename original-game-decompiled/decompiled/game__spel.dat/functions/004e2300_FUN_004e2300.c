
/* ==== FUN_004e2300 @ 004e2300 ==== 
 * signature: undefined __cdecl FUN_004e2300(int param_1, int param_2, int param_3, int param_4, byte param_5)
 * body: 004e2300-004e2335;004e2339-004e235e;004e2368-004e2397;004e239d-004e245c;004e2468-004e2582;004e258e-004e2646;004e264e-004e2804;004e2810-004e288f;004e289b-004e2916;004e291a-004e2921
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e2336-004e2338 004e235f-004e2367 004e2398-004e239c 004e245d-004e2467 004e2583-004e258d 004e2647-004e264d 004e2805-004e280f 004e2890-004e289a 004e2917-004e2919
 */

void __cdecl FUN_004e2300(int param_1,int param_2,int param_3,int param_4,byte param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  int iStack_2c;
  int iStack_28;
  undefined4 local_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_24 = 0x1008000;
  if ((param_2 < 0) || (DAT_0060c73c < param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_array_index__d_0060bf78);
  }
  iVar4 = param_2 * 0x20;
  if (*(int *)(iVar4 + 0x1c + DAT_0079baf4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____blt_with_unallocated_me_0060bf48);
  }
  if (*(int *)(iVar4 + 0x18 + DAT_0079baf4) != 4) {
    iStack_28 = 0;
    iStack_2c = 0;
    if ((param_5 & 4) != 0) {
      local_24 = 0x1000000;
    }
    iStack_14 = *(int *)(iVar4 + 0xc + DAT_0079baf4);
    iStack_18 = *(int *)(iVar4 + 8 + DAT_0079baf4);
    if ((param_5 & 2) == 0) {
      param_3 = param_3 - *(int *)(iVar4 + 0x10 + DAT_0079baf4);
      param_4 = param_4 - *(int *)(iVar4 + 0x14 + DAT_0079baf4);
    }
    if (DAT_0079b798 != 0) {
      if ((((DAT_0079b78c <= param_3 + iStack_18) && (param_3 <= DAT_0079b788)) &&
          (DAT_0079b790 <= iStack_14 + param_4)) && (param_4 <= DAT_0079b784)) {
        local_c = param_4;
        if (param_4 < DAT_0079b790) {
          iStack_2c = DAT_0079b790 - param_4;
          iStack_14 = iStack_14 - iStack_2c;
          local_c = DAT_0079b790;
          if (iStack_14 < 1) {
            return;
          }
        }
        if ((iStack_14 + local_c <= DAT_0079b784) ||
           (iStack_14 = DAT_0079b784 - local_c, 0 < iStack_14)) {
          local_10 = param_3;
          if (param_3 < DAT_0079b78c) {
            iStack_28 = DAT_0079b78c - param_3;
            iStack_18 = iStack_18 - iStack_28;
            local_10 = DAT_0079b78c;
            if (iStack_18 < 1) {
              return;
            }
          }
          if ((local_10 + iStack_18 <= DAT_0079b788) ||
             (iStack_18 = DAT_0079b788 - local_10, 0 < iStack_18)) {
            local_8 = local_10 + iStack_18;
            local_4 = iStack_14 + local_c;
            iStack_20 = iStack_28;
            iStack_18 = iStack_28 + iStack_18;
            iStack_1c = iStack_2c;
            iStack_14 = iStack_2c + iStack_14;
            piVar1 = *(int **)(iVar4 + 4 + DAT_0079baf4);
            iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1);
            if (iVar2 != 0) {
              FUN_004d9360((byte *)s__s__d____had_to_restore__d_0060bf28);
              piVar1 = *(int **)(iVar4 + 4 + DAT_0079baf4);
              (**(code **)(*piVar1 + 0x6c))(piVar1);
            }
            if (unaff_retaddr == 0) {
              FUN_004da500(DAT_0079b65c);
              iVar4 = (**(code **)(*DAT_0079b65c + 0x14))
                                (DAT_0079b65c,&iStack_14,*(undefined4 *)(iVar4 + 4 + DAT_0079baf4),
                                 &local_24,iStack_28,0);
              if (iVar4 != 0) {
                FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____set_mem_image___d__to_s_0060bdf8);
              }
            }
            else if (unaff_retaddr == 1) {
              FUN_004da500(DAT_0079b660);
              iVar4 = (**(code **)(*DAT_0079b660 + 0x14))
                                (DAT_0079b660,&iStack_14,*(undefined4 *)(iVar4 + 4 + DAT_0079baf4),
                                 &local_24,iStack_28,0);
              if (iVar4 != 0) {
                FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____set_mem_image___d__to_b_0060be58);
              }
            }
            else if (unaff_retaddr == 2) {
              FUN_004da500(DAT_0079b640);
              iVar4 = (**(code **)(*DAT_0079b640 + 0x14))
                                (DAT_0079b640,&iStack_14,*(undefined4 *)(iVar4 + 4 + DAT_0079baf4),
                                 &local_24,iStack_28,0);
              if (iVar4 != 0) {
                FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____set_mem_image___d__to_b_0060bec0);
              }
            }
          }
        }
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____no_clipping_limit_set_0060bdd4);
  }
  if (param_1 == 0) {
    param_2 = FUN_004d9ff0(DAT_0079b65c);
  }
  else if (param_1 == 1) {
    param_2 = FUN_004d9ff0(DAT_0079b660);
  }
  else {
    if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unidentified_focus_erro_0060a1f0);
    }
    param_2 = FUN_004d9ff0(DAT_0079b640);
  }
  iVar2 = *(int *)(iVar4 + 0xc + DAT_0079baf4);
  iVar3 = *(int *)(iVar4 + 8 + DAT_0079baf4);
  if ((param_5 & 2) == 0) {
    param_3 = param_3 - *(int *)(iVar4 + 0x10 + DAT_0079baf4);
    param_4 = param_4 - *(int *)(iVar4 + 0x14 + DAT_0079baf4);
  }
  if ((param_5 & 1) != 0) {
    if (DAT_0079b798 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____no_clipping_limit_set_0060bdd4);
    }
    if (iVar3 + param_3 < DAT_0079b78c) {
      return;
    }
    if (DAT_0079b788 < param_3) {
      return;
    }
    if (iVar2 + param_4 < DAT_0079b790) {
      return;
    }
    if (DAT_0079b784 < param_4) {
      return;
    }
    if ((param_4 < DAT_0079b790) &&
       (iVar2 = iVar2 + (param_4 - DAT_0079b790), param_4 = DAT_0079b790, iVar2 < 1)) {
      return;
    }
    if ((DAT_0079b784 < iVar2 + param_4) && (DAT_0079b784 - param_4 < 1)) {
      return;
    }
    if ((param_3 < DAT_0079b78c) &&
       (iVar3 = iVar3 - (DAT_0079b78c - param_3), param_3 = DAT_0079b78c, iVar3 < 1)) {
      return;
    }
    if ((DAT_0079b788 < iVar3 + param_3) && (DAT_0079b788 - param_3 < 1)) {
      return;
    }
  }
  FUN_004ebd80();
  if (param_1 == 0) {
    FUN_004da460(DAT_0079b65c,param_2);
    return;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unidentified_focus_erro_0060a1f0);
    }
    FUN_004da460(DAT_0079b640,param_2);
    return;
  }
  FUN_004da460(DAT_0079b660,param_2);
  return;
}


