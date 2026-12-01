
/* ==== FUN_004adac0 @ 004adac0 ==== 
 * signature: undefined __cdecl FUN_004adac0(int param_1, int param_2)
 * body: 004adac0-004adb5f;004adb68-004adc34;004adc3d-004adcb3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004adb60-004adb67 004adc35-004adc3c
 */

void __cdecl FUN_004adac0(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  iVar4 = -1;
  if (0 < DAT_00770c04) {
    do {
      if (*(char *)(DAT_00770c10 + iVar3) == '\x01') {
        iVar4 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00770c04);
  }
  bVar2 = FUN_004b4f40(param_1,param_2,&param_2,&param_1,&local_8,&local_4);
  iVar5 = 0;
  iVar3 = DAT_00770c00;
  if (-1 < iVar4) {
    iVar6 = 0;
    do {
      if (*(int *)(iVar6 + 0x5c + iVar3) != 0) {
        if ((iVar6 < 0) || (DAT_00770c04 <= iVar5)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
        }
        if (*(char *)(DAT_00770c10 + iVar5) != '\0') {
          iVar1 = *(int *)(iVar6 + 0x34 + iVar3);
          if ((((param_2 <= iVar1) && (iVar1 <= param_1)) && (*(int *)(iVar6 + 0x54 + iVar3) != 0))
             && (*(int *)(iVar6 + 0x40 + iVar3) != -1)) {
            FUN_004aa560(iVar5);
            iVar3 = DAT_00770c00;
          }
          if (((CONCAT31(extraout_var,bVar2) != 0) &&
              (iVar1 = *(int *)(iVar6 + 0x34 + iVar3), local_8 <= iVar1)) &&
             ((iVar1 <= local_4 &&
              ((*(int *)(iVar6 + 0x54 + iVar3) != 0 && (*(int *)(iVar6 + 0x40 + iVar3) != -1)))))) {
            FUN_004aa560(iVar5);
            iVar3 = DAT_00770c00;
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0xf0;
    } while (iVar5 <= iVar4);
  }
  iVar5 = 0;
  if (-1 < iVar4) {
    iVar6 = 0;
    do {
      if (*(int *)(iVar6 + 0x5c + iVar3) != 0) {
        if ((iVar6 < 0) || (DAT_00770c04 <= iVar5)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
        }
        if (*(char *)(DAT_00770c10 + iVar5) != '\0') {
          iVar1 = *(int *)(iVar6 + 0x34 + iVar3);
          if (((param_2 <= iVar1) && (iVar1 <= param_1)) && (*(int *)(iVar6 + iVar3 + 0x54) != 0)) {
            FUN_004acd40((void *)(iVar6 + iVar3));
            iVar3 = DAT_00770c00;
          }
          if (CONCAT31(extraout_var,bVar2) != 0) {
            iVar1 = *(int *)(iVar6 + 0x34 + iVar3);
            if (((local_8 <= iVar1) && (iVar1 <= local_4)) && (*(int *)(iVar6 + iVar3 + 0x54) != 0))
            {
              FUN_004acd40((void *)(iVar6 + iVar3));
              iVar3 = DAT_00770c00;
            }
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0xf0;
    } while (iVar5 <= iVar4);
  }
  return;
}


