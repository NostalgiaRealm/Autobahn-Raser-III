
/* ==== FUN_004adcc0 @ 004adcc0 ==== 
 * signature: undefined __cdecl FUN_004adcc0(int param_1, int param_2)
 * body: 004adcc0-004add67;004add70-004addd5;004adde2-004ade8d;004ade9a-004adf44;004adf4d-004adfc5;004adfd2-004ae08f;004ae09c-004ae0fb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004add68-004add6f 004addd6-004adde1 004ade8e-004ade99 004adf45-004adf4c 004adfc6-004adfd1 004ae090-004ae09b
 */

void __cdecl FUN_004adcc0(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10;
  int local_8;
  int local_4;
  
  iVar5 = -1;
  iVar3 = 0;
  local_10 = -1;
  if (0 < DAT_00770c04) {
    do {
      if (*(char *)(DAT_00770c10 + iVar3) == '\x01') {
        iVar5 = iVar3;
      }
      iVar3 = iVar3 + 1;
      local_10 = iVar5;
    } while (iVar3 < DAT_00770c04);
  }
  bVar2 = FUN_004b4f40(param_1,param_2,&param_2,&param_1,&local_8,&local_4);
  iVar3 = 0;
  iVar5 = DAT_00770c00;
  if (-1 < local_10) {
    iVar6 = 0;
    do {
      if (*(int *)(iVar6 + 0x5c + iVar5) != 0) {
        if ((iVar6 < 0) || (DAT_00770c04 <= iVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
        }
        if (*(char *)(DAT_00770c10 + iVar3) != '\0') {
          iVar4 = *(int *)(iVar6 + 0x34 + iVar5);
          if (((param_2 <= iVar4) && (iVar4 <= param_1)) && (*(int *)(iVar6 + 0x54 + iVar5) != 0)) {
            iVar4 = *(int *)(iVar6 + 0x24 + iVar5);
            iVar1 = *(int *)(DAT_00795e80 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_00795e80 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else {
              if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s___s___d_Invalid_object_type__0060512c);
              }
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_00795f18) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_00795ed0);
            }
            if (*(int *)(DAT_00795f60 + 0x44 + iVar4 * 0x48) != 0) {
              FUN_004acd40((void *)(iVar6 + iVar5));
              iVar5 = DAT_00770c00;
            }
          }
          if (((CONCAT31(extraout_var,bVar2) != 0) &&
              (iVar4 = *(int *)(iVar6 + 0x34 + iVar5), local_8 <= iVar4)) &&
             ((iVar4 <= local_4 && (*(int *)(iVar6 + 0x54 + iVar5) != 0)))) {
            iVar4 = *(int *)(iVar6 + 0x24 + iVar5);
            iVar1 = *(int *)(DAT_00795e80 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_00795e80 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else {
              if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s___s___d_Invalid_object_type__0060512c);
              }
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_00795f18) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_00795ed0);
            }
            if (*(int *)(DAT_00795f60 + 0x44 + iVar4 * 0x48) != 0) {
              FUN_004acd40((void *)(iVar6 + iVar5));
              iVar5 = DAT_00770c00;
            }
          }
        }
      }
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0xf0;
    } while (iVar3 <= local_10);
  }
  iVar3 = 0;
  if (-1 < local_10) {
    iVar6 = 0;
    do {
      if (*(int *)(iVar6 + 0x5c + iVar5) != 0) {
        if ((iVar6 < 0) || (DAT_00770c04 <= iVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
        }
        if (*(char *)(DAT_00770c10 + iVar3) != '\0') {
          iVar4 = *(int *)(iVar6 + 0x34 + iVar5);
          if (((param_2 <= iVar4) && (iVar4 <= param_1)) && (*(int *)(iVar6 + 0x54 + iVar5) != 0)) {
            if (*(int *)(iVar6 + 0x40 + iVar5) != -1) {
              FUN_004aa560(iVar3);
              iVar5 = DAT_00770c00;
            }
            iVar4 = *(int *)(iVar6 + 0x24 + iVar5);
            iVar1 = *(int *)(DAT_00795e80 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_00795e80 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else {
              if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s___s___d_Invalid_object_type__0060512c);
              }
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_00795f18) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_00795ed0);
            }
            if (*(int *)(DAT_00795f60 + 0x44 + iVar4 * 0x48) == 0) {
              FUN_004acd40((void *)(iVar6 + iVar5));
              iVar5 = DAT_00770c00;
            }
          }
          if (((CONCAT31(extraout_var,bVar2) != 0) &&
              (iVar4 = *(int *)(iVar6 + 0x34 + iVar5), local_8 <= iVar4)) &&
             ((iVar4 <= local_4 && (*(int *)(iVar6 + 0x54 + iVar5) != 0)))) {
            if (*(int *)(iVar6 + 0x40 + iVar5) != -1) {
              FUN_004aa560(iVar3);
              iVar5 = DAT_00770c00;
            }
            iVar4 = *(int *)(iVar6 + 0x24 + iVar5);
            iVar1 = *(int *)(DAT_00795e80 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_00795e80 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else {
              if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s___s___d_Invalid_object_type__0060512c);
              }
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_00795f18) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_00795ed0);
            }
            if (*(int *)(DAT_00795f60 + 0x44 + iVar4 * 0x48) == 0) {
              FUN_004acd40((void *)(iVar6 + iVar5));
              iVar5 = DAT_00770c00;
            }
          }
        }
      }
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0xf0;
    } while (iVar3 <= local_10);
  }
  return;
}


