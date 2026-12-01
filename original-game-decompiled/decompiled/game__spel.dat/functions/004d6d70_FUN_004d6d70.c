
/* ==== FUN_004d6d70 @ 004d6d70 ==== 
 * signature: undefined4 __stdcall FUN_004d6d70(undefined4 * param_1, char * param_2, char * param_3, undefined4 * param_4, undefined4 * param_5, int * param_6)
 * body: 004d6d70-004d6de7;004d6deb-004d6e35;004d6e42-004d6e88;004d6e8c-004d6eb1;004d6eb5-004d6ed6;004d6eda-004d6f1b;004d6f1f-004d6f44;004d6f48-004d6f69;004d6f6d-004d6fab;004d6faf-004d6fd4;004d6fd8-004d6ff9;004d6ffd-004d7048;004d704c-004d7071;004d7075-004d7096;004d709a-004d7111
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d6de8-004d6dea 004d6e36-004d6e41 004d6e89-004d6e8b 004d6eb2-004d6eb4 004d6ed7-004d6ed9 004d6f1c-004d6f1e 004d6f45-004d6f47 004d6f6a-004d6f6c 004d6fac-004d6fae 004d6fd5-004d6fd7 004d6ffa-004d6ffc 004d7049-004d704b 004d7072-004d7074 004d7097-004d7099
 */

undefined4
FUN_004d6d70(undefined4 *param_1,char *param_2,char *param_3,undefined4 *param_4,undefined4 *param_5
            ,int *param_6)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  
  FUN_004d9360((byte *)s_D3DDevice_Name___<_s>_00609250);
  FUN_004d9360((byte *)s_D3DDevice_Desc___<_s>_00609238);
  FUN_004d9360((byte *)s_D3DDevice_GUID____d_00609220);
  if (param_6[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  iVar2 = param_6[2];
  if (iVar2 < param_6[1]) {
    iVar1 = param_6[4];
    iVar4 = iVar2;
    do {
      if (*(char *)(iVar1 + iVar4) == '\0') goto LAB_004d6e42;
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_6[1]);
  }
  iVar4 = 0;
  if (0 < iVar2) {
    iVar1 = param_6[4];
    do {
      if (*(char *)(iVar1 + iVar4) == '\0') {
LAB_004d6e42:
        *(undefined1 *)(iVar1 + iVar4) = 1;
        param_6[2] = iVar4;
        if (iVar4 == -1) {
          return 0;
        }
        if (*(int *)((int)param_6 + 0x46) != 0) {
          if (param_6[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
          }
          if ((iVar4 < 0) || (param_6[1] <= iVar4)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
          }
          if (*(char *)(param_6[4] + iVar4) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
          *(int *)(*param_6 + 0x1d0 + iVar4 * 0x1d8) = *(int *)((int)param_6 + 0x46);
          iVar2 = *(int *)((int)param_6 + 0x46);
          if (param_6[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
          }
          if ((iVar2 < 0) || (param_6[1] <= iVar2)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
          }
          if (*(char *)(param_6[4] + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
          *(int *)(*param_6 + 0x1cc + iVar2 * 0x1d8) = iVar4;
        }
        if (param_6[3] == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar4 < 0) || (param_6[1] <= iVar4)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(param_6[4] + iVar4) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        FUN_004d51f0((void *)(iVar4 * 0x1d8 + 0x1ac + *param_6),param_3);
        if (param_6[3] == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((-1 < iVar4) && (iVar4 < param_6[1])) {
          if (*(char *)(param_6[4] + iVar4) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
          FUN_004d51f0((void *)(iVar4 * 0x1d8 + 0x1bc + *param_6),param_2);
          iVar2 = FUN_004d74d0(param_6,iVar4);
          *(undefined4 *)(iVar2 + 0x19c) = *param_1;
          *(undefined4 *)(iVar2 + 0x1a0) = param_1[1];
          *(undefined4 *)(iVar2 + 0x1a4) = param_1[2];
          *(undefined4 *)(iVar2 + 0x1a8) = param_1[3];
          pvVar3 = (void *)FUN_004d74d0(param_6,iVar4);
          FUN_004d3c10(pvVar3,param_4,param_5);
          pvVar3 = (void *)FUN_004d74d0(param_6,iVar4);
          FUN_004d4290(pvVar3);
          if (*(int *)((int)param_6 + 0x4a) == 0) {
            *(int *)((int)param_6 + 0x4a) = iVar4;
          }
          *(int *)((int)param_6 + 0x46) = iVar4;
          return 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


