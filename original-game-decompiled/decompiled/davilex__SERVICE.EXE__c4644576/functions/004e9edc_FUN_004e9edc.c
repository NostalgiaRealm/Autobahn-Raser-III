
/* ==== FUN_004e9edc @ 004e9edc ==== 
 * signature: undefined __register FUN_004e9edc(int param_1)
 * body: 004e9edc-004e9fa7
 */

void FUN_004e9edc(int param_1)

{
  int iVar1;
  SOCKET SVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004ea0a0(param_1,4,(undefined4 *)"Request Close Socket");
  *(undefined1 *)(param_1 + 0x10290) = 0;
  if (*(ushort *)(param_1 + 0x10288) != 0xffff) {
    iVar1 = closesocket((uint)*(ushort *)(param_1 + 0x10288));
    if (iVar1 == 0) {
      if (((*(byte *)(param_1 + 0x20) & 8) == 0) && (*(short *)(param_1 + 0x1004a) != 0)) {
        (**(code **)(param_1 + 0x10048))(*(undefined4 *)(param_1 + 0x1004c),param_1);
      }
      if (*(char *)(param_1 + 0x10089) == '\0') {
        SVar2 = socket(2,1,0);
        if (0xffff < SVar2) {
          thunk_FUN_00402868(SVar2);
        }
        *(short *)(param_1 + 0x10288) = (short)SVar2;
        WSAAsyncSelect(SVar2 & 0xffff,*(HWND *)(param_1 + 0x1028c),0x465,0x3d);
      }
    }
    else {
      FUN_004e9fd4(param_1,CONCAT22(extraout_var,0x2733),&local_8);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004e9faf;
  pcStack_18 = (code *)0x4e9fa7;
  FUN_00403ed8(&local_8);
  return;
}


