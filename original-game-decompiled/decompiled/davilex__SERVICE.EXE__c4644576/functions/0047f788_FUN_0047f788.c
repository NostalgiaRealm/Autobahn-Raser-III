
/* ==== FUN_0047f788 @ 0047f788 ==== 
 * signature: undefined __register FUN_0047f788(int param_1)
 * body: 0047f788-0047fb47
 */

void FUN_0047f788(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *in_FS_OFFSET;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  VARIANTARG local_80;
  VARIANTARG local_70;
  VARIANTARG local_60;
  VARIANTARG local_50;
  VARIANTARG local_40;
  int *piVar5;
  undefined4 uVar6;
  int local_10;
  undefined1 local_c;
  char *local_8;
  
  local_10 = 0x11;
  do {
    local_8 = (char *)0x0;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  *in_FS_OFFSET = &stack0xffffffdc;
  cVar1 = *(char *)(param_1 + 0x44);
  if (cVar1 == '\x01') {
    if ((((*(byte *)(param_1 + 0x54) & 1) == 0) ||
        (uVar6 = FUN_0047ea70(param_1), (char)uVar6 == '\0')) ||
       (uVar6 = FUN_00480090(param_1,*(char **)(param_1 + 0x38)), (char)uVar6 == '\0')) {
      uVar6 = FUN_0048006c(param_1,"NULL");
      if ((char)uVar6 == '\0') {
        uVar6 = FUN_0048006c(param_1,*(char **)(param_1 + 0x3c));
        if ((char)uVar6 == '\0') {
          uVar6 = FUN_0048006c(param_1,*(char **)(param_1 + 0x40));
          if ((char)uVar6 == '\0') {
            FUN_004053e0(&local_60,*(undefined4 **)(param_1 + 0x38));
            uVar6 = &local_60;
            local_40.n1._12_4_ = 0x47f9e7;
            iVar4 = FUN_0047d790(*(int *)(param_1 + 4),'\0',0,0,0,(VARIANTARG *)uVar6);
            *(undefined1 *)(iVar4 + 0x2c) = 0;
          }
          else {
            FUN_00405360(&local_50,0);
            uVar6 = &local_50;
            local_40.n1._12_4_ = 0x47f9bd;
            iVar4 = FUN_0047d790(*(int *)(param_1 + 4),'\x01',0,0,0,(VARIANTARG *)uVar6);
            *(undefined1 *)(iVar4 + 0x2c) = 2;
          }
        }
        else {
          FUN_00405360(&local_40,1);
          uVar6 = &local_40;
          local_40.n1._12_4_ = 0x47f986;
          iVar4 = FUN_0047d790(*(int *)(param_1 + 4),'\x01',0,0,0,(VARIANTARG *)uVar6);
          *(undefined1 *)(iVar4 + 0x2c) = 2;
        }
      }
      else {
        local_40.n1._12_4_ = 0x47f94c;
        uVar6 = PTR_DAT_0052419c;
        iVar4 = FUN_0047d790(*(int *)(param_1 + 4),'\x01',0,0,0,(VARIANTARG *)PTR_DAT_0052419c);
        *(undefined1 *)(iVar4 + 0x2c) = 2;
      }
    }
    else {
      FUN_00403f70((int *)&local_8,*(int *)(param_1 + 0x38));
      FUN_0047eb00(param_1);
      if (*(char *)(param_1 + 0x44) != '\x04') {
        uVar6 = 0;
        FUN_00480018(param_1,(int *)&stack0xffffffec);
        local_c = 0xb;
        piVar5 = &local_10;
        local_10 = unaff_EBX;
        FUN_004065fc((undefined4 *)PTR_PTR_00524450,(int *)&stack0xffffffe8);
        FUN_00468298(unaff_ESI,piVar5,0,uVar6);
      }
      FUN_0047eb00(param_1);
      iVar4 = FUN_004092f4(local_8,"count");
      if ((iVar4 == 0) && (*(char *)(param_1 + 0x44) == '\x0e')) {
        FUN_00403f70((int *)&local_8,0x47fb70);
        FUN_0047eb00(param_1);
      }
      FUN_004053e0((VARIANTARG *)&stack0xffffffd8,(undefined4 *)local_8);
      uVar6 = (VARIANTARG *)0x0;
      iVar4 = FUN_0047d790(*(int *)(param_1 + 4),'\x03',0,0,0,(VARIANTARG *)&stack0xffffffd8);
      if (*(char *)(param_1 + 0x44) == '\x05') {
        *(undefined4 *)(iVar4 + 0x28) = 0;
      }
      else {
        uVar2 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',extraout_ECX);
        *(undefined4 *)(iVar4 + 0x28) = uVar2;
        do {
          iVar3 = FUN_0047f138(param_1);
          FUN_00412414(*(int **)(iVar4 + 0x28),iVar3);
          if ((*(char *)(param_1 + 0x44) != '\x10') && (*(char *)(param_1 + 0x44) != '\x05')) {
            iVar3 = 0;
            FUN_00480018(param_1,(int *)&stack0xffffffd4);
            local_c = 0xb;
            piVar5 = &local_10;
            local_40.n1._12_4_ = 0x47f8ee;
            local_10 = iVar3;
            FUN_004065fc((undefined4 *)PTR_PTR_0052468c,(int *)&stack0xffffffd0);
            FUN_00468298(piVar5,piVar5,0,iVar3);
          }
          if (*(char *)(param_1 + 0x44) == '\x10') {
            FUN_0047eb00(param_1);
          }
        } while ((*(char *)(param_1 + 0x44) != '\x05') && (*(char *)(param_1 + 0x44) != '\0'));
      }
      FUN_0047fc48(param_1,iVar4);
    }
  }
  else if (cVar1 == '\x02') {
    FUN_004053e0(&local_70,*(undefined4 **)(param_1 + 0x38));
    uVar6 = &local_70;
    local_40.n1._12_4_ = 0x47fa11;
    iVar4 = FUN_0047d790(*(int *)(param_1 + 4),'\0',0,0,0,(VARIANTARG *)uVar6);
    *(undefined1 *)(iVar4 + 0x2c) = 0;
  }
  else if (cVar1 == '\x03') {
    FUN_004053e0(&local_80,*(undefined4 **)(param_1 + 0x38));
    uVar6 = &local_80;
    local_40.n1._12_4_ = 0x47fa3b;
    iVar4 = FUN_0047d790(*(int *)(param_1 + 4),'\x01',0,0,0,(VARIANTARG *)uVar6);
    if (*(char *)(param_1 + 0x4c) == '\0') {
      *(undefined1 *)(iVar4 + 0x20) = 1;
    }
    else {
      *(undefined1 *)(iVar4 + 0x20) = 6;
    }
    *(undefined1 *)(iVar4 + 0x2c) = 2;
  }
  else if (cVar1 == '\x04') {
    FUN_0047eb00(param_1);
    uVar6 = (VARIANTARG *)0x47fa64;
    FUN_0047f138(param_1);
    if (*(char *)(param_1 + 0x44) != '\x05') {
      uVar6 = (VARIANTARG *)0x0;
      FUN_00480018(param_1,&local_84);
      local_10 = local_84;
      local_c = 0xb;
      piVar5 = &local_10;
      FUN_004065fc((undefined4 *)PTR_FUN_005242f0,&local_88);
      FUN_00468298(local_88,piVar5,0,uVar6);
    }
  }
  else {
    uVar6 = (VARIANTARG *)0x0;
    FUN_00480018(param_1,&local_8c);
    local_10 = local_8c;
    local_c = 0xb;
    piVar5 = &local_10;
    FUN_004065fc((undefined4 *)PTR_PTR_00524400,&local_90);
    FUN_00468298(local_90,piVar5,0,uVar6);
  }
  FUN_0047eb00(param_1);
  *in_FS_OFFSET = uVar6;
  FUN_00403efc(&local_90,4);
  FUN_00404910(&local_80,&DAT_0040111c,5);
  FUN_00403efc((int *)&stack0xffffffd0,2);
  FUN_0040575c((VARIANTARG *)&stack0xffffffd8);
  FUN_00403efc((int *)&stack0xffffffe8,2);
  FUN_00403ed8((int *)&local_8);
  return;
}


