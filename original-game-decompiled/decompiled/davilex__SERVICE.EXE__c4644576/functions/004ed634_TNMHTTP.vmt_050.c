
/* ==== TNMHTTP.vmt_050 @ 004ed634 ==== 
 * signature: undefined __register TNMHTTP.vmt_050(uint param_1)
 * body: 004ed634-004ed91e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNMHTTP_vmt_050(uint param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  undefined3 uVar5;
  char *unaff_EBX;
  byte *unaff_ESI;
  byte *unaff_EDI;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar7;
  undefined1 uVar8;
  uint **ppuVar9;
  undefined4 uStack_34;
  code *local_30;
  undefined4 *puVar10;
  uint *local_28;
  code *local_24;
  uint *local_20;
  uint *local_10;
  int *local_c;
  uint local_8;
  
  local_20 = (uint *)&stack0xfffffffc;
  puVar10 = (undefined4 *)&stack0xfffffffc;
  local_10 = (uint *)0x5;
  do {
    local_10 = (uint *)((int)local_10 - 1);
  } while (local_10 != (uint *)0x0);
  local_24 = thunk_FUN_0040391c;
  local_28 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  local_c = (int *)0x0;
  *(undefined4 *)(param_1 + 0x100b0) = 0;
  local_8 = param_1;
  FUN_00403ed8((int *)(param_1 + 0x102b0));
  if (*(char *)(local_8 + 0x102b5) == '\0') {
    FUN_00403ed8((int *)(local_8 + 0x1029c));
  }
  else {
    local_30 = (code *)0x4ed69b;
    local_c = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',
                           *(undefined **)(local_8 + 0x1029c),0xffff);
  }
  local_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  FUN_004e8c34(local_8,(int *)&local_10);
  if (local_10 != (uint *)0x0) {
    FUN_004ea564((uint)local_10,' ',2,(int *)&stack0xffffffe4);
    uVar2 = FUN_00409750(unaff_EDI,0,extraout_ECX);
    *(short *)(local_8 + 0x10278) = (short)uVar2;
  }
  uVar7 = *(char *)(local_8 + 0x102b5) == '\0';
  if ((bool)uVar7) {
    uVar7 = (int *)(local_8 + 0x1029c) == (int *)0x0;
    FUN_0040417c((int *)(local_8 + 0x1029c),local_10);
  }
  else {
    iVar3 = FUN_00404174((int)local_10);
    iVar4 = FUN_00404344((int *)&local_10);
    FUN_00414968(local_c,iVar4,iVar3);
  }
  do {
    FUN_004e8c34(local_8,(int *)&local_10);
    FUN_0040922c((byte *)local_10,(int *)&stack0xffffffec);
    FUN_004ea564((uint)unaff_EBX,' ',1,(int *)&local_20);
    FUN_00404284(local_20,(uint *)"SET-COOKIE:");
    uVar8 = 0;
    if ((bool)uVar7) {
      uVar8 = (int *)(local_8 + 0x102b0) == (int *)0x0;
      FUN_0040437c((int)local_10,0xd,0x100,(int *)(local_8 + 0x102b0));
    }
    FUN_004ea564((uint)unaff_EBX,' ',1,(int *)&local_24);
    FUN_00404284((uint *)local_24,(uint *)"LOCATION:");
    uVar7 = 0;
    if ((bool)uVar8) {
      uVar7 = (int *)(local_8 + 0x102a8) == (int *)0x0;
      FUN_0040437c((int)local_10,0xb,0x100,(int *)(local_8 + 0x102a8));
    }
    ppuVar9 = &local_28;
    FUN_004ea564((uint)unaff_EBX,' ',1,(int *)ppuVar9);
    FUN_00404284(local_28,(uint *)"CONTENT-LENGTH:");
    if ((bool)uVar7) {
      iVar3 = FUN_00404460("ENGTH:",unaff_EBX);
      FUN_004043bc((int *)&stack0xffffffec,1,iVar3 + 6);
      bVar1 = false;
      FUN_00403ed8((int *)&stack0xffffffe8);
      iVar4 = FUN_00404174((int)unaff_EBX);
      iVar3 = extraout_ECX_00;
      if (0 < iVar4) {
        iVar6 = 1;
        do {
          uVar5 = (undefined3)((uint)unaff_EBX >> 8);
          if (bVar1) {
            if (((byte)unaff_EBX[iVar6 + -1] < 0x30) || (0x39 < (byte)unaff_EBX[iVar6 + -1])) break;
            FUN_00404080((int *)&stack0xffffffd4,CONCAT31(uVar5,unaff_EBX[iVar6 + -1]));
            FUN_0040417c((int *)&stack0xffffffe8,puVar10);
            iVar3 = extraout_ECX_01;
          }
          else if ((0x2f < (byte)unaff_EBX[iVar6 + -1]) || ((byte)unaff_EBX[iVar6 + -1] < 0x3a)) {
            FUN_00404080((int *)&local_30,CONCAT31(uVar5,unaff_EBX[iVar6 + -1]));
            FUN_0040417c((int *)&stack0xffffffe8,(undefined4 *)local_30);
            bVar1 = true;
            iVar3 = extraout_ECX_02;
          }
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      uVar2 = FUN_00409750(unaff_ESI,0,iVar3);
      *(undefined4 *)(local_8 + 0x100b0) = uVar2;
    }
    uVar7 = *(char *)(local_8 + 0x102b5) == '\0';
    if ((bool)uVar7) {
      uVar7 = (int *)(local_8 + 0x1029c) == (int *)0x0;
      FUN_0040417c((int *)(local_8 + 0x1029c),local_10);
    }
    else {
      iVar3 = FUN_00404174((int)local_10);
      iVar4 = FUN_00404344((int *)&local_10);
      FUN_00414968(local_c,iVar4,iVar3);
    }
    FUN_00404284(local_10,(uint *)&DAT_004ed9a8);
    if ((bool)uVar7) {
LAB_004ed8fd:
      *in_FS_OFFSET = ppuVar9;
      if (*(char *)(local_8 + 0x102b5) != '\0') {
        FUN_004031bc(local_c);
      }
      return;
    }
    FUN_00404284(local_10,(uint *)FUN_004ed9b4);
    if (((bool)uVar7) || (uVar7 = 0, local_10 == (uint *)0x0)) goto LAB_004ed8fd;
  } while( true );
}


