
/* ==== FUN_0047bf54 @ 0047bf54 ==== 
 * signature: undefined __register FUN_0047bf54(int param_1)
 * body: 0047bf54-0047c2d4
 */

void FUN_0047bf54(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int unaff_EBX;
  byte *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  int *piVar5;
  undefined4 uVar6;
  int local_10;
  undefined1 local_c;
  char *local_8;
  
  local_10 = 4;
  do {
    local_8 = (char *)0x0;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  *in_FS_OFFSET = &stack0xffffffdc;
  cVar1 = *(char *)(param_1 + 0x20);
  if (cVar1 == '\x01') {
    if ((((*(byte *)(param_1 + 0x30) & 1) == 0) ||
        (uVar6 = FUN_0047b2d0(param_1), (char)uVar6 == '\0')) ||
       (uVar6 = FUN_0047c820(param_1,*(char **)(param_1 + 0x14)), (char)uVar6 == '\0')) {
      uVar6 = FUN_0047c7fc(param_1,"NULL");
      if ((char)uVar6 == '\0') {
        uVar6 = FUN_0047c7fc(param_1,*(char **)(param_1 + 0x18));
        if ((char)uVar6 == '\0') {
          uVar6 = FUN_0047c7fc(param_1,*(char **)(param_1 + 0x1c));
          if ((char)uVar6 == '\0') {
            FUN_0040528c((VARIANTARG *)&stack0xffffffd8,*(undefined4 **)(param_1 + 0x14));
            uVar6 = &stack0xffffffd8;
            iVar4 = FUN_0047a090(*(int *)(param_1 + 4),'\0',0,0,0,(VARIANTARG *)uVar6);
            *(undefined1 *)(iVar4 + 0x30) = 0;
          }
          else {
            FUN_0040520c((VARIANTARG *)&stack0xffffffd8,0);
            uVar6 = &stack0xffffffd8;
            iVar4 = FUN_0047a090(*(int *)(param_1 + 4),'\x01',0,0,0,(VARIANTARG *)uVar6);
            *(undefined1 *)(iVar4 + 0x30) = 2;
          }
        }
        else {
          FUN_0040520c((VARIANTARG *)&stack0xffffffd8,1);
          uVar6 = &stack0xffffffd8;
          iVar4 = FUN_0047a090(*(int *)(param_1 + 4),'\x01',0,0,0,(VARIANTARG *)uVar6);
          *(undefined1 *)(iVar4 + 0x30) = 2;
        }
      }
      else {
        uVar6 = PTR_DAT_0050a504;
        iVar4 = FUN_0047a090(*(int *)(param_1 + 4),'\x01',0,0,0,(VARIANTARG *)PTR_DAT_0050a504);
        *(undefined1 *)(iVar4 + 0x30) = 2;
      }
    }
    else {
      FUN_00403ec8((int *)&local_8,*(int *)(param_1 + 0x14));
      FUN_0047b360(param_1);
      if (*(char *)(param_1 + 0x20) != '\x04') {
        uVar6 = 0;
        FUN_0047c7a8(param_1,(int *)&stack0xffffffec);
        local_c = 0xb;
        piVar5 = &local_10;
        local_10 = unaff_EBX;
        FUN_00406310((undefined4 *)PTR_PTR_0050a7b4,(int *)&stack0xffffffe8);
        FUN_00463368(unaff_ESI,piVar5,0,uVar6);
      }
      FUN_0047b360(param_1);
      iVar4 = FUN_00408f34(local_8,"count");
      if ((iVar4 == 0) && (*(char *)(param_1 + 0x20) == '\x0e')) {
        FUN_00403ec8((int *)&local_8,0x47c2fc);
        FUN_0047b360(param_1);
      }
      FUN_0040528c((VARIANTARG *)&stack0xffffffd8,(undefined4 *)local_8);
      uVar6 = (VARIANTARG *)0x0;
      iVar4 = FUN_0047a090(*(int *)(param_1 + 4),'\x03',0,0,0,(VARIANTARG *)&stack0xffffffd8);
      if (*(char *)(param_1 + 0x20) == '\x05') {
        *(undefined4 *)(iVar4 + 0x2c) = 0;
      }
      else {
        uVar2 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX);
        *(undefined4 *)(iVar4 + 0x2c) = uVar2;
        do {
          iVar3 = FUN_0047b8fc(param_1);
          FUN_00411d24(*(undefined4 **)(iVar4 + 0x2c),iVar3);
          if ((*(char *)(param_1 + 0x20) != '\x10') && (*(char *)(param_1 + 0x20) != '\x05')) {
            iVar3 = 0;
            FUN_0047c7a8(param_1,(int *)&stack0xffffffec);
            local_c = 0xb;
            piVar5 = &local_10;
            local_10 = unaff_EBX;
            FUN_00406310((undefined4 *)PTR_PTR_0050aa04,(int *)&stack0xffffffe8);
            FUN_00463368(unaff_ESI,piVar5,0,iVar3);
          }
          if (*(char *)(param_1 + 0x20) == '\x10') {
            FUN_0047b360(param_1);
          }
        } while ((*(char *)(param_1 + 0x20) != '\x05') && (*(char *)(param_1 + 0x20) != '\0'));
      }
      FUN_0047c3d4(param_1,iVar4);
    }
  }
  else if (cVar1 == '\x02') {
    FUN_0040528c((VARIANTARG *)&stack0xffffffd8,*(undefined4 **)(param_1 + 0x14));
    uVar6 = &stack0xffffffd8;
    iVar4 = FUN_0047a090(*(int *)(param_1 + 4),'\0',0,0,0,(VARIANTARG *)uVar6);
    *(undefined1 *)(iVar4 + 0x30) = 0;
  }
  else if (cVar1 == '\x03') {
    FUN_0040528c((VARIANTARG *)&stack0xffffffd8,*(undefined4 **)(param_1 + 0x14));
    uVar6 = &stack0xffffffd8;
    iVar4 = FUN_0047a090(*(int *)(param_1 + 4),'\x01',0,0,0,(VARIANTARG *)uVar6);
    if (*(char *)(param_1 + 0x28) == '\0') {
      *(undefined4 *)(iVar4 + 0x24) = 1;
    }
    else {
      *(undefined4 *)(iVar4 + 0x24) = 7;
    }
    *(undefined1 *)(iVar4 + 0x30) = 2;
  }
  else if (cVar1 == '\x04') {
    FUN_0047b360(param_1);
    uVar6 = (VARIANTARG *)0x47c233;
    FUN_0047b8fc(param_1);
    if (*(char *)(param_1 + 0x20) != '\x05') {
      uVar6 = (VARIANTARG *)0x0;
      FUN_0047c7a8(param_1,(int *)&stack0xffffffec);
      local_c = 0xb;
      piVar5 = &local_10;
      local_10 = unaff_EBX;
      FUN_00406310((undefined4 *)PTR_PTR_0050a65c,(int *)&stack0xffffffe8);
      FUN_00463368(unaff_ESI,piVar5,0,uVar6);
    }
  }
  else {
    uVar6 = (VARIANTARG *)0x0;
    FUN_0047c7a8(param_1,(int *)&stack0xffffffec);
    local_c = 0xb;
    piVar5 = &local_10;
    local_10 = unaff_EBX;
    FUN_00406310((undefined4 *)PTR_PTR_0050a768,(int *)&stack0xffffffe8);
    FUN_00463368(unaff_ESI,piVar5,0,uVar6);
  }
  FUN_0047b360(param_1);
  *in_FS_OFFSET = uVar6;
  FUN_00405624((VARIANTARG *)&stack0xffffffd8);
  FUN_00403e54((int *)&stack0xffffffe8,2);
  FUN_00403e30((int *)&local_8);
  return;
}


