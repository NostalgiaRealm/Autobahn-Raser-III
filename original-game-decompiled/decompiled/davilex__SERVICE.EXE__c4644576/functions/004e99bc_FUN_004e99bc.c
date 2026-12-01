
/* ==== FUN_004e99bc @ 004e99bc ==== 
 * signature: undefined __register FUN_004e99bc(int param_1)
 * body: 004e99bc-004e9c1d;004e9c41-004e9c4a;004e9c6b-004e9c85
 */

void FUN_004e99bc(int param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  SOCKET SVar2;
  int iVar3;
  undefined2 extraout_var_00;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  int *in_FS_OFFSET;
  code *pcVar4;
  undefined *puVar5;
  code *pcVar6;
  undefined *local_3c;
  char *pcVar7;
  undefined4 *local_30;
  code *local_2c;
  undefined4 *local_28;
  int local_24;
  code *local_20;
  code *local_1c;
  int local_c;
  char local_8 [4];
  
  local_1c = (code *)&stack0xfffffffc;
  iVar3 = 8;
  do {
    local_8[0] = '\0';
    local_8[1] = '\0';
    local_8[2] = '\0';
    local_8[3] = '\0';
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_20 = thunk_FUN_0040391c;
  local_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_24;
  local_28 = (undefined4 *)0x4e99ec;
  FUN_004ea0a0(param_1,8,(undefined4 *)"Initializing Winsock");
  if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
    local_2c = thunk_FUN_00403668;
    local_30 = (undefined4 *)*in_FS_OFFSET;
    *in_FS_OFFSET = (int)&local_30;
    DAT_00525c6c = DAT_00525c6c + 1;
    local_28 = (undefined4 *)&stack0xfffffffc;
    if (DAT_00525c6c == 1) {
      local_3c = (undefined *)0x4e9a28;
      local_28 = (undefined4 *)&stack0xfffffffc;
      iVar3 = WSAStartup(0x101,(LPWSADATA)(param_1 + 0x100cc));
      pcVar7 = "Version= ";
      uVar1 = FUN_00408058(CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(param_1 + 0x100cc))
                          );
      FUN_00409674(uVar1 & 0xff,(int *)&stack0xfffffff0);
      local_3c = &DAT_004e9cd0;
      FUN_00409674((uint)*(byte *)(param_1 + 0x100cc),(int *)&stack0xffffffec);
      FUN_00404234(&local_c,4);
      (**(code **)(**(int **)(param_1 + 0x10080) + 0x34))(*(int **)(param_1 + 0x10080),local_c);
      uVar1 = FUN_00408058(CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0x100ce)));
      FUN_00409674(uVar1 & 0xff,(int *)&local_1c);
      puVar5 = &DAT_004e9cd0;
      pcVar6 = local_1c;
      FUN_00409674((uint)*(byte *)(param_1 + 0x100ce),(int *)&local_20);
      pcVar4 = local_20;
      FUN_00404234((int *)&stack0xffffffe8,4);
      iVar3 = **(int **)(param_1 + 0x10080);
      (**(code **)(iVar3 + 0x34))(*(int **)(param_1 + 0x10080),unaff_EDI,iVar3,pcVar4,puVar5,pcVar6)
      ;
      FUN_00404108((int *)&local_28,(char *)(param_1 + 0x100d0),0x101);
      FUN_004041c0(&local_24,(undefined4 *)"Description= ",local_28);
      (**(code **)(**(int **)(param_1 + 0x10080) + 0x34))(*(int **)(param_1 + 0x10080),local_24);
      FUN_00404108((int *)&local_30,(char *)(param_1 + 0x101d1),0x81);
      FUN_004041c0((int *)&local_2c,(undefined4 *)"System= ",local_30);
      (**(code **)(**(int **)(param_1 + 0x10080) + 0x34))(*(int **)(param_1 + 0x10080),local_2c);
      FUN_00409674((uint)*(ushort *)(param_1 + 0x10252),(int *)&stack0xffffffc8);
      FUN_004041c0((int *)&stack0xffffffcc,(undefined4 *)"Max Sockets= ",unaff_EBX);
      (**(code **)(**(int **)(param_1 + 0x10080) + 0x34))(*(int **)(param_1 + 0x10080),pcVar7);
      FUN_00409674((uint)*(ushort *)(param_1 + 0x10254),(int *)&stack0xffffffc0);
      FUN_004041c0((int *)&local_3c,(undefined4 *)"Max Udp pack size= ",unaff_ESI);
      (**(code **)(**(int **)(param_1 + 0x10080) + 0x34))(*(int **)(param_1 + 0x10080),local_3c);
    }
    local_3c = (undefined *)*in_FS_OFFSET;
    *in_FS_OFFSET = (int)&local_3c;
    SVar2 = socket(2,1,6);
    if (0xffff < SVar2) {
      thunk_FUN_00402868(SVar2);
    }
    *(short *)(param_1 + 0x10288) = (short)SVar2;
    local_8[0] = '\x01';
    local_8[1] = '\0';
    local_8[2] = '\0';
    local_8[3] = '\0';
    setsockopt(SVar2 & 0xffff,0xffff,0x80,local_8,4);
    if (*(short *)(param_1 + 0x10288) == -1) {
      FUN_004e9fd4(param_1,CONCAT22(extraout_var_00,0x2733),(int *)&stack0xffffffbc);
    }
    WSAAsyncSelect((uint)*(ushort *)(param_1 + 0x10288),*(HWND *)(param_1 + 0x1028c),0x465,0x3d);
    *in_FS_OFFSET = (int)local_3c;
    *in_FS_OFFSET = (int)local_30;
  }
  *in_FS_OFFSET = local_24;
  local_1c = FUN_004e9c8d;
  local_20 = (code *)0x4e9c85;
  FUN_00403efc((int *)&stack0xffffffbc,0xf);
  return;
}


