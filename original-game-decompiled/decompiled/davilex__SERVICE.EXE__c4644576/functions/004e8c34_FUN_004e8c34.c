
/* ==== FUN_004e8c34 @ 004e8c34 ==== 
 * signature: undefined __register FUN_004e8c34(uint param_1, int * param_2)
 * body: 004e8c34-004e8e4e;004e8e56-004e8e6b
 */

void FUN_004e8c34(uint param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined2 extraout_var;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *in_FS_OFFSET;
  int iVar7;
  int flags;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  int local_10;
  int *local_c;
  uint local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x4e8c65;
  local_c = param_2;
  local_8 = param_1;
  FUN_004ea0a0(param_1,8,(undefined4 *)"ReadLn");
  uVar6 = 0;
  puStack_30 = (undefined1 *)0x4e8c71;
  uVar1 = FUN_004e9930(local_8);
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  do {
    iVar5 = 0;
    flags = 2;
    iVar7 = 0x10000;
    if (0x10000 < uVar6) {
      thunk_FUN_00402868(uVar1);
    }
    iVar7 = recv((uint)*(ushort *)(local_8 + 0x10288),(char *)(local_8 + 0x24 + uVar6),iVar7,flags);
    if (iVar7 == 0) {
      FUN_00403ed8(local_c);
      FUN_004e9988(local_8);
      FUN_004039f4();
      *in_FS_OFFSET = uStack_2c;
      pcStack_24 = FUN_004e8e73;
      pcStack_28 = (code *)0x4e8e6b;
      FUN_00403ed8(&local_14);
      return;
    }
    if (iVar7 < 1) {
      iVar7 = WSAGetLastError();
      *(int *)(local_8 + 0x1008c) = iVar7;
      if (iVar7 == 0x2749) break;
      FUN_004e9fd4(local_8,CONCAT22(extraout_var,0x2733),&local_14);
      uVar1 = extraout_ECX_00;
      uVar4 = extraout_EDX_01;
    }
    else {
      iVar5 = 0;
      if (-1 < (int)(uVar6 + iVar7)) {
        local_10 = uVar6 + iVar7 + 1;
        uVar1 = 0;
        do {
          if (0x10000 < uVar1) {
            uVar1 = thunk_FUN_00402868(uVar1);
          }
          if (*(char *)(local_8 + 0x24 + uVar1) == '\n') {
            iVar5 = local_8 + 0x24 + uVar1;
            break;
          }
          uVar1 = uVar1 + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      if ((iVar5 != 0) && (iVar5 < (int)(local_8 + 0x24 + iVar7 + uVar6))) break;
      FUN_004044a8(local_c,iVar7 + uVar6);
      iVar5 = 0;
      uVar2 = FUN_00404344(local_c);
      uVar1 = uVar6;
      if (*(uint *)(uVar2 - 4) <= uVar6) {
        uVar2 = thunk_FUN_00402868(uVar2);
        uVar1 = extraout_EDX;
      }
      iVar5 = recv((uint)*(ushort *)(local_8 + 0x10288),(char *)(uVar2 + uVar1),iVar7,iVar5);
      uVar6 = uVar6 + iVar5;
      uVar1 = extraout_ECX;
      uVar4 = extraout_EDX_00;
    }
    iVar5 = 0;
    FUN_004506e0(*(int *)PTR_DAT_00524514,uVar4,uVar1);
    uVar1 = local_8;
  } while (*(char *)(local_8 + 0x10088) == '\0');
  if (*(char *)(local_8 + 0x10088) == '\0') {
    FUN_004044a8(local_c,(iVar5 + 1) - (local_8 + 0x24));
    iVar7 = 0;
    iVar5 = ((iVar5 + 1) - (local_8 + 0x24)) - uVar6;
    uVar1 = FUN_00404344(local_c);
    if (*(uint *)(uVar1 - 4) <= uVar6) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    recv((uint)*(ushort *)(local_8 + 0x10288),(char *)(uVar1 + uVar6),iVar5,iVar7);
  }
  else {
    *(undefined1 *)(local_8 + 0x10088) = 0;
    piVar3 = FUN_0040cdec((int *)&DAT_004e7fe8,'\x01',(undefined4 *)"Socket readln aborted");
    FUN_00403954(piVar3);
    if (*(short *)(local_8 + 0x10282) != 0) {
      (**(code **)(local_8 + 0x10280))(*(undefined4 *)(local_8 + 0x10284),local_8);
    }
  }
  *in_FS_OFFSET = uStack_38;
  puStack_30 = (undefined1 *)0x4e8e56;
  pcStack_34 = (code *)0x4e8e4e;
  FUN_004e9988(local_8);
  return;
}


