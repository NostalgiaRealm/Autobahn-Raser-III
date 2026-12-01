
/* ==== FUN_0057ce30 @ 0057ce30 ==== 
 * signature: int __cdecl FUN_0057ce30(int param_1, byte * param_2)
 * body: 0057ce30-0057d004
 */

int __cdecl FUN_0057ce30(int param_1,byte *param_2)

{
  void *pvVar1;
  byte bVar2;
  uint uVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  double *pdVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  float10 fVar8;
  byte *local_d8;
  int iStack_d4;
  int iStack_d0;
  char acStack_cc [200];
  
  iVar7 = 0;
  local_d8 = (byte *)0x1;
  if (DAT_007a6c14 == 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__feasible_poin_0061f7bc);
    FUN_005654a0(1,(int *)0x0);
  }
  if (DAT_007a6ddc != 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_warning__feasible_po_0061f748);
  }
  DAT_007a6de0 = _malloc(param_1 * 8);
  pdVar4 = DAT_007a6de0;
  if (DAT_007a6de0 == (double *)0x0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__insufficient_memory_0061f710);
    FUN_005654a0(4,(int *)0x0);
    pdVar4 = DAT_007a6de0;
  }
  do {
    do {
      pbVar5 = param_2;
      if (iStack_d0 == 0) {
        pbVar5 = (byte *)FUN_005aa508(acStack_cc,200,DAT_007a7394);
      }
      if (pbVar5 == (byte *)0x0) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__only__d_coord_0061f66c);
        FUN_005654a0(1,(int *)0x0);
        return 0;
      }
      if (iStack_d0 == 0) {
        iStack_d4 = iStack_d4 + 1;
      }
      else {
        iStack_d0 = 0;
      }
      bVar2 = *pbVar5;
    } while (bVar2 == 0);
    do {
      uVar3 = FUN_005aa77f((void *)(int)(char)bVar2,(int)(char)bVar2);
      pvVar1 = extraout_ECX;
      while (uVar3 != 0) {
        pbVar6 = pbVar5 + 1;
        pbVar5 = pbVar5 + 1;
        uVar3 = FUN_005aa77f(pvVar1,(int)(char)*pbVar6);
        pvVar1 = extraout_ECX_00;
      }
      fVar8 = (float10)FUN_00564b90(pvVar1,pbVar5,(uint *)&local_d8);
      pbVar6 = local_d8;
      if (pbVar5 == local_d8) break;
      *pdVar4 = (double)fVar8;
      pdVar4 = pdVar4 + 1;
      iVar7 = iVar7 + 1;
      if (iVar7 == param_1) {
        uVar3 = FUN_005aa77f((void *)(int)(char)*local_d8,(int)(char)*local_d8);
        pvVar1 = extraout_ECX_01;
        while (uVar3 != 0) {
          pbVar5 = pbVar6 + 1;
          pbVar6 = pbVar6 + 1;
          uVar3 = FUN_005aa77f(pvVar1,(int)(char)*pbVar5);
          pvVar1 = extraout_ECX_02;
        }
        FUN_00564b90(pvVar1,pbVar6,(uint *)&local_d8);
        if (pbVar6 != local_d8) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__coordinates_f_0061f6bc);
          FUN_005654a0(1,(int *)0x0);
        }
        return iStack_d4;
      }
      bVar2 = *local_d8;
      pbVar5 = local_d8;
    } while (bVar2 != 0);
  } while( true );
}


