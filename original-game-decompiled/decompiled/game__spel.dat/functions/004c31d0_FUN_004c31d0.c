
/* ==== FUN_004c31d0 @ 004c31d0 ==== 
 * signature: int __thiscall FUN_004c31d0(void * this, int param_1, uint * param_2, uint * param_3, char * param_4)
 * body: 004c31d0-004c3243;004c3247-004c32a0;004c32a7-004c32db;004c32df-004c3304;004c3308-004c3329;004c332d-004c335a;004c335e-004c3385;004c3389-004c33ae;004c33b2-004c33ff;004c3403-004c3428;004c342c-004c344d;004c3451-004c347e;004c3482-004c34a9;004c34ad-004c34d1;004c34d5-004c35d4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c3244-004c3246 004c32a1-004c32a6 004c32dc-004c32de 004c3305-004c3307 004c332a-004c332c 004c335b-004c335d 004c3386-004c3388 004c33af-004c33b1 004c3400-004c3402 004c3429-004c342b 004c344e-004c3450 004c347f-004c3481 004c34aa-004c34ac 004c34d2-004c34d4
 */

int __thiscall FUN_004c31d0(void *this,int param_1,uint *param_2,uint *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_004d9360((byte *)s_adding_frame__anim__d__mesh__s__t_006070e8);
  FUN_004c4c80(this);
  iVar1 = FUN_004c4330(this,param_2);
  iVar2 = FUN_004c46f0(this,param_3,param_4);
  iVar4 = DAT_00795ed8;
  if (DAT_00795edc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar4 < DAT_00795ed4; iVar4 = iVar4 + 1) {
    if (*(char *)(DAT_00795ee0 + iVar4) == '\0') goto LAB_004c35c6;
  }
  iVar4 = 0;
  if (0 < DAT_00795ed8) {
    do {
      if (*(char *)(DAT_00795ee0 + iVar4) == '\0') {
LAB_004c35c6:
        *(undefined1 *)(DAT_00795ee0 + iVar4) = 1;
        DAT_00795ed8 = iVar4;
        FUN_004d9360((byte *)s___framelist__frame__d_006070cc);
        if (*(int *)((int)this + 0x24) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar1 < 0) || (*(int *)((int)this + 0x1c) <= iVar1)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(*(int *)((int)this + 0x28) + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        if (DAT_00795edc == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar4 < 0) || (DAT_00795ed4 <= iVar4)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00795ee0 + iVar4) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        *(undefined4 *)(iVar4 * 0x10 + DAT_00795ed0) =
             *(undefined4 *)(iVar1 * 0x15 + 0xd + *(int *)((int)this + 0x18));
        if (*(int *)((int)this + 0x6a) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar2 < 0) || (*(int *)((int)this + 0x62) <= iVar2)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(*(int *)((int)this + 0x6e) + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        if (DAT_00795edc == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((-1 < iVar4) && (iVar4 < DAT_00795ed4)) {
          if (*(char *)(DAT_00795ee0 + iVar4) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
          *(undefined4 *)(iVar4 * 0x10 + 4 + DAT_00795ed0) =
               *(undefined4 *)(iVar2 * 0x15 + 0xd + *(int *)((int)this + 0x5e));
          iVar3 = FUN_004c4cc0(&DAT_00795ed0,iVar4);
          *(int *)(iVar3 + 8) = iVar1;
          iVar1 = FUN_004c4cc0(&DAT_00795ed0,iVar4);
          *(int *)(iVar1 + 0xc) = iVar2;
          FUN_004c4cc0(&DAT_00795ed0,iVar4);
          FUN_004d9360((byte *)s___framelist__mesh__d_006070ac);
          FUN_004c4cc0(&DAT_00795ed0,iVar4);
          FUN_004d9360((byte *)s___framelist__texture__d_0060708c);
          FUN_004c4cc0(&DAT_00795ed0,iVar4);
          FUN_004d9360((byte *)s___framelist__ld_mesh__d_0060706c);
          FUN_004c4cc0(&DAT_00795ed0,iVar4);
          FUN_004d9360((byte *)s___framelist__ld_texture__d_0060704c);
          iVar1 = FUN_004c4b10(param_1);
          FUN_004d9360((byte *)s___indexlist__index__d_00607030);
          iVar2 = FUN_004c4d50(&DAT_00795f18,param_1);
          *(int *)(*(int *)(iVar2 + 4) + iVar1 * 4) = iVar4;
          iVar1 = FUN_004c4d50(&DAT_00795f18,param_1);
          *(undefined1 *)(iVar1 + 8) = 1;
          return iVar4;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00795ed8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


