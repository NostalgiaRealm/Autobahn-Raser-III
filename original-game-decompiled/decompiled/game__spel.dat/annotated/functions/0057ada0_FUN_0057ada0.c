
/* ==== FUN_0057ada0 @ 0057ada0 ==== 
 * signature: undefined __cdecl FUN_0057ada0(int * param_1, int * param_2, int * param_3, int * param_4, int * param_5)
 * body: 0057ada0-0057b26d
 */

void __cdecl FUN_0057ada0(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  double local_10;
  double local_8;
  
  piVar2 = param_2;
  DAT_007a74e8 = DAT_007a6d48;
  DAT_007a6d48 = 0;
  if ((DAT_007a6bd8 != 0) &&
     (((param_2 == (int *)&DAT_00000004 || (param_2 == (int *)0x12)) || (param_2 == (int *)0x10))))
  {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__CDD_format_is_not_0061df98);
  }
  piVar3 = param_5;
  piVar6 = param_4;
  piVar5 = param_3;
  if (piVar2 == (int *)0x0) {
    DAT_007a6d48 = DAT_007a74e8;
    return;
  }
  if (piVar2 == (int *)0x2) {
    param_2 = (int *)FUN_00576c40((int)param_3,(int)param_4,(int)param_5);
    puVar4 = (undefined4 *)FUN_00571200(param_2);
    FUN_005a8032(param_1,(byte *)s__d_1_0061df90);
    FUN_0057bb70(param_1,(char *)0x0,DAT_007a6dec,(int)puVar4,-1);
    FUN_00564e70(puVar4,DAT_007a73a4);
    FUN_0055aaf0((int *)&param_2);
    DAT_007a6d48 = DAT_007a74e8;
    return;
  }
  if (piVar2 == (int *)0x1b) {
    if (DAT_007a6bf0 != 0) {
      FUN_005792d0(param_1,(int)param_3,(int)param_4,(int)param_5);
      DAT_007a6d48 = DAT_007a74e8;
      return;
    }
    if (DAT_007a6dec == 2) {
      FUN_00579150(param_1,(int)param_3,param_4,(int)param_5);
      DAT_007a6d48 = DAT_007a74e8;
      return;
    }
    FUN_00579050(param_1,(int)param_3,(int)param_4,(int)param_5);
    DAT_007a6d48 = DAT_007a74e8;
    return;
  }
  if (piVar2 == (int *)0x11) {
    FUN_005a8032(param_1,(byte *)s_Options_selected_for_qhull__s____00615a88);
    DAT_007a6d48 = DAT_007a74e8;
    return;
  }
  if (piVar2 == (int *)&DAT_00000014) {
    if (DAT_007a6dc8 == 0) {
      FUN_0057bc90(param_1,(int)param_3,(int)param_4,(int)param_5);
      DAT_007a6d48 = DAT_007a74e8;
      return;
    }
  }
  else {
    if (piVar2 == (int *)0x15) {
      FUN_005a8032(param_1,(byte *)s__s____s_0061df84);
      DAT_007a6d48 = DAT_007a74e8;
      return;
    }
    if (piVar2 == (int *)0x16) {
      FUN_005a8032(param_1,&DAT_0061df7c);
      FUN_005a8032(param_1,(byte *)s__6_16g_0061bb58);
      FUN_005a8032(param_1,(byte *)s__6_16g_0061bb58);
      FUN_005a8032(param_1,&DAT_00603a34);
      DAT_007a6d48 = DAT_007a74e8;
      return;
    }
    if (piVar2 == (int *)0x17) {
      FUN_00575dc0((int)param_3,(int)param_4,(int)param_5,&local_20,&local_14,&local_18,&local_1c,
                   &local_24);
      param_2 = (int *)FUN_00576c40((int)piVar5,(int)piVar6,(int)piVar3);
      FUN_0055aa40(param_2);
      FUN_0055aa40(DAT_007a749c);
      FUN_005a8032(param_1,(byte *)s_7__d__d__d__d__d__d__d_2_0061df60);
      FUN_0055aaf0((int *)&param_2);
      FUN_005745f0(0,&local_8,&local_10);
      FUN_005a8032(param_1,(byte *)s__6_16g__6_16g_0061df50);
      DAT_007a6d48 = DAT_007a74e8;
      return;
    }
    if (piVar2 == (int *)0x1a) {
      FUN_0057c580(param_1,(int)param_3,(int)param_4,(int)param_5);
      DAT_007a6d48 = DAT_007a74e8;
      return;
    }
    if (DAT_007a6dc8 != 0) {
      if (piVar2 == (int *)0x10) {
        FUN_0057c820(param_1,0x10,(int)param_3,(int)param_4,param_5);
        DAT_007a6d48 = DAT_007a74e8;
        return;
      }
      if (piVar2 == (int *)0x7) {
        FUN_00577b80(param_1,7,(int)param_3,(int)param_4,(int)param_5);
        FUN_0057c820(param_1,7,(int)piVar5,(int)piVar6,piVar3);
        FUN_00578c70(param_1,7,(int)piVar5,(int)piVar6,(int)piVar3);
        DAT_007a6d48 = DAT_007a74e8;
        return;
      }
      if (((piVar2 == (int *)0x19) || (piVar2 == (int *)0x9)) || (piVar2 == (int *)0xc)) {
        FUN_0057c210(param_1,piVar2,(int)param_3,(int)param_4,(int)param_5);
        DAT_007a6d48 = DAT_007a74e8;
        return;
      }
    }
  }
  FUN_00577b80(param_1,(int)piVar2,(int)param_3,(int)param_4,(int)param_5);
  piVar6 = piVar5;
  for (; (piVar5 != (int *)0x0 && (piVar6 = param_3, piVar5[0xc] != 0)); piVar5 = (int *)piVar5[0xc]
      ) {
    FUN_005773d0(param_1,(int)piVar2,piVar5,(int)piVar3);
    piVar6 = param_3;
  }
  if (param_4 != (int *)0x0) {
    piVar5 = param_4 + 1;
    piVar1 = (int *)param_4[1];
    piVar6 = param_3;
    while (param_3 = piVar6, piVar1 != (int *)0x0) {
      piVar5 = piVar5 + 1;
      FUN_005773d0(param_1,(int)piVar2,piVar1,(int)piVar3);
      piVar6 = param_3;
      piVar1 = (int *)*piVar5;
    }
  }
  FUN_00578c70(param_1,piVar2,(int)piVar6,(int)param_4,(int)piVar3);
  DAT_007a6d48 = DAT_007a74e8;
  return;
}


