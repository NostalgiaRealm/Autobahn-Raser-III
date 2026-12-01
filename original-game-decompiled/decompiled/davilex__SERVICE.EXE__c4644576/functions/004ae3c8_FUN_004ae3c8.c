
/* ==== FUN_004ae3c8 @ 004ae3c8 ==== 
 * signature: undefined __register FUN_004ae3c8(int * param_1)
 * body: 004ae3c8-004ae524
 */

void FUN_004ae3c8(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  LONG *pLVar5;
  int iVar6;
  tagRECT *ptVar7;
  undefined4 *in_FS_OFFSET;
  byte bVar8;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  undefined *local_30;
  int local_2c;
  int local_28;
  int local_24;
  tagRECT local_20;
  int local_10;
  int local_c;
  int local_8;
  
  bVar8 = 0;
  pcStack_40 = (code *)&stack0xfffffffc;
  local_30 = (undefined *)0x0;
  local_2c = 0;
  pcStack_44 = thunk_FUN_0040391c;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  piVar1 = (int *)param_1[0x7c];
  TBrush_set_Style((int *)piVar1[5],'\x01');
  iVar2 = FUN_00413138(param_1[0x9c]);
  if (-1 < iVar2 + -1) {
    iVar6 = 0;
    local_10 = iVar2;
    do {
      iVar2 = FUN_004a98e0(param_1[0x9c],iVar6);
      TPen_set_Color((int *)piVar1[4],*(undefined4 *)(iVar2 + 0x20));
      TPen_set_Style((int *)piVar1[4],2);
      FUN_004ad624(param_1,(LPARAM)&local_28);
      local_8 = -local_28;
      FUN_004ad624(param_1,(LPARAM)&local_28);
      local_c = -local_24;
      iVar2 = FUN_004a98e0(param_1[0x9c],iVar6);
      pLVar5 = (LONG *)(iVar2 + 0xc);
      ptVar7 = &local_20;
      for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
        ptVar7->left = *pLVar5;
        pLVar5 = pLVar5 + (uint)bVar8 * -2 + 1;
        ptVar7 = (tagRECT *)((int)ptVar7 + ((uint)bVar8 * -2 + 1) * 4);
      }
      OffsetRect(&local_20,local_8,local_c);
      FUN_0041cd84(piVar1,local_20.left,local_20.top,local_20.bottom,local_20.right);
      piVar3 = (int *)FUN_004a98e0(param_1[0x9c],iVar6);
      (**(code **)(*piVar3 + 0xc))(piVar3,&local_2c);
      if (local_2c != 0) {
        TPen_set_Style((int *)piVar1[4],0);
        iVar2 = FUN_004a98e0(param_1[0x9c],iVar6);
        TFont_set_Color((int *)piVar1[3],*(int *)(iVar2 + 0x20),extraout_ECX);
        piVar3 = (int *)FUN_004a98e0(param_1[0x9c],iVar6);
        (**(code **)(*piVar3 + 0xc))(piVar3,&local_30);
        FUN_0041ce8c(piVar1,local_20.left,local_20.bottom,local_30);
      }
      iVar6 = iVar6 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_004ae52c;
  pcStack_44 = (code *)0x4ae524;
  FUN_00403efc((int *)&local_30,2);
  return;
}


