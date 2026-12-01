
/* ==== FUN_004e941c @ 004e941c ==== 
 * signature: undefined __register FUN_004e941c(int param_1, int * param_2, int param_3)
 * body: 004e941c-004e95d2
 */

void FUN_004e941c(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar5;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined2 extraout_var;
  undefined4 extraout_EDX_02;
  undefined4 uVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_10;
  uint local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x4e944e;
  local_8 = param_1;
  FUN_004ea0a0(param_1,8,(undefined4 *)"Capture String");
  pcStack_2c = (code *)0x4e9455;
  FUN_00403ed8(param_2);
  *(undefined4 *)(local_8 + 0x100b4) = 0;
  pcStack_2c = (code *)0x4e9468;
  FUN_004e9930(local_8);
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  while (*(char *)(local_8 + 0x10088) == '\0') {
    if (param_3 != -1) {
      iVar3 = FUN_00404174(*param_2);
      if (param_3 <= iVar3) break;
    }
    uVar1 = recv((uint)*(ushort *)(local_8 + 0x10288),(char *)(local_8 + 0x24),0x10000,0);
    if (uVar1 == 0) break;
    if ((int)uVar1 < 2) {
      uVar5 = extraout_ECX;
      uVar6 = extraout_EDX;
      if (uVar1 == 0xffffffff) {
        iVar3 = WSAGetLastError();
        *(int *)(local_8 + 0x1008c) = iVar3;
        if (iVar3 == 0x2749) break;
        FUN_004e9fd4(local_8,CONCAT22(extraout_var,0x2733),&local_10);
        uVar5 = extraout_ECX_01;
        uVar6 = extraout_EDX_02;
      }
    }
    else {
      local_c = FUN_00404174(*param_2);
      FUN_004044a8(param_2,local_c + uVar1);
      uVar2 = FUN_00404344(param_2);
      uVar5 = local_c;
      if (*(uint *)(uVar2 - 4) <= local_c) {
        uVar2 = thunk_FUN_00402868(uVar2);
        uVar5 = extraout_EDX_00;
      }
      FUN_00402a70((undefined4 *)(local_8 + 0x24),(undefined4 *)(uVar2 + uVar5),uVar1);
      *(int *)(local_8 + 0x100b4) = *(int *)(local_8 + 0x100b4) + uVar1;
      if (*(short *)(local_8 + 0x100ba) != 0) {
        (**(code **)(local_8 + 0x100b8))(*(undefined4 *)(local_8 + 0x100bc),local_8);
      }
      FUN_004e9930(local_8);
      uVar5 = extraout_ECX_00;
      uVar6 = extraout_EDX_01;
    }
    FUN_004506e0(*(int *)PTR_DAT_00524514,uVar6,uVar5);
  }
  if (*(char *)(local_8 + 0x10088) != '\0') {
    *(undefined1 *)(local_8 + 0x10088) = 0;
    piVar4 = FUN_0040cdec((int *)&DAT_004e7fe8,'\x01',(undefined4 *)"Socket capture aborted");
    FUN_00403954(piVar4);
    if (*(short *)(local_8 + 0x10282) != 0) {
      (**(code **)(local_8 + 0x10280))(*(undefined4 *)(local_8 + 0x10284),local_8);
    }
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004e95da;
  pcStack_30 = (code *)0x4e95d2;
  FUN_004e9988(local_8);
  return;
}


