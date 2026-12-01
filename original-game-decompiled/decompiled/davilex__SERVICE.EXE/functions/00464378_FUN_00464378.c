
/* ==== FUN_00464378 @ 00464378 ==== 
 * signature: undefined __register FUN_00464378(undefined4 * param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00464378-00464514
 */

void FUN_00464378(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  undefined4 *local_34;
  int local_30;
  undefined1 local_2c;
  int local_28;
  undefined1 local_24;
  int local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_44 = (code *)&stack0xfffffffc;
  local_34 = (undefined4 *)0x0;
  local_18 = 0;
  local_1c = (undefined4 *)0x0;
  pcStack_48 = thunk_FUN_004038d4;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = FUN_00412bc8(param_2);
  if (-1 < iVar1 + -1) {
    local_14 = 0;
    local_20 = iVar1;
    do {
      piVar2 = (int *)FUN_00463fcc(local_c,local_14);
      FUN_004040f8(&local_18,local_8,(undefined4 *)piVar2[3]);
      (**(code **)(**(int **)(param_4 + -4) + 0x38))(*(int **)(param_4 + -4),local_18,piVar2);
      uVar3 = FUN_00463a04((int)piVar2);
      if ((char)uVar3 != '\0') {
        if (*(char *)((int)piVar2 + 0x1f) == '\x1b') {
          iVar1 = TFieldDef_get_ChildDefs(piVar2);
          piVar4 = (int *)FUN_00463fcc(iVar1,0);
          uVar5 = TFieldDef_get_Size((int)piVar2);
          uVar5 = uVar5 & 0xffff;
          if (-1 < (int)(uVar5 - 1)) {
            local_10 = 0;
            do {
              local_30 = local_18;
              local_2c = 0xb;
              local_28 = local_10;
              local_24 = 0;
              FUN_0040a2bc((byte *)"%s[%d]",&local_30,1,(int *)&local_1c);
              (**(code **)(**(int **)(param_4 + -4) + 0x38))
                        (*(int **)(param_4 + -4),local_1c,piVar4);
              if (*(char *)((int)piVar4 + 0x1f) == '\x1a') {
                iVar1 = param_4;
                iVar6 = TFieldDef_get_ChildDefs(piVar4);
                FUN_004040f8((int *)&local_34,local_1c,(undefined4 *)FUN_0046453c);
                FUN_00464378(local_34,iVar6,extraout_ECX,iVar1);
              }
              local_10 = local_10 + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
        }
        else if ((*(byte *)(piVar2 + 8) & 0x10) == 0) {
          TFieldDef_get_ChildDefs(piVar2);
          iVar1 = piVar2[3];
          FUN_0040416c((int *)&local_34,3);
          FUN_00464378(local_34,0x46453c,extraout_ECX_01,iVar1);
        }
        else {
          iVar1 = param_4;
          iVar6 = TFieldDef_get_ChildDefs(piVar2);
          FUN_00464378((undefined4 *)0x0,iVar6,extraout_ECX_00,iVar1);
        }
      }
      local_14 = local_14 + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_0046451c;
  pcStack_48 = (code *)0x464507;
  FUN_00403e30((int *)&local_34);
  pcStack_48 = (code *)0x464514;
  FUN_00403e54((int *)&local_1c,2);
  return;
}


