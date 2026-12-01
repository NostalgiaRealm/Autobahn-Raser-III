
/* ==== TPowersock.vmt_034 @ 004e8564 ==== 
 * signature: undefined TPowersock.vmt_034(void)
 * body: 004e8564-004e85e2;004e861e-004e885a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPowersock_vmt_034(int param_1)

{
  u_short uVar1;
  int *piVar2;
  int iVar3;
  uint extraout_ECX;
  undefined2 extraout_var;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int iStack_14;
  char cStack_d;
  int iStack_c;
  int iStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  iStack_14 = 0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iStack_8 = param_1;
  FUN_004ea0a0(param_1,8,(undefined4 *)"Connecting");
  *(undefined1 *)(iStack_8 + 0x10088) = 0;
  if (*(char *)(iStack_8 + 0x10290) != '\0') {
    piVar2 = FUN_0040cdec((int *)&DAT_004e7f90,'\x01',(undefined4 *)"Already connected");
    FUN_00403954(piVar2);
  }
  iStack_c = 0;
  do {
    uVar4 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffc8;
    puVar5 = &stack0xfffffffc;
    FUN_004ea194(iStack_8);
    *in_FS_OFFSET = uVar4;
    if (*(int *)(iStack_8 + 0x10260) == 0) {
      if (iStack_c < 1) {
        if (*(short *)(iStack_8 + 0x1005a) == 0) {
          piVar2 = FUN_0040cdec((int *)&DAT_004e7f90,'\x01',(undefined4 *)"Null Remote Address");
          FUN_00403954(piVar2);
        }
        else {
          cStack_d = '\0';
          (**(code **)(iStack_8 + 0x10058))(*(undefined4 *)(iStack_8 + 0x1005c),&cStack_d,puVar5);
          if (cStack_d == '\0') {
            piVar2 = FUN_0040cdec((int *)&DAT_004e7f90,'\x01',(undefined4 *)"Null Remote Address");
            FUN_00403954(piVar2);
          }
          iStack_c = iStack_c + 1;
        }
      }
      else {
        piVar2 = FUN_0040cdec((int *)&DAT_004e7f90,'\x01',(undefined4 *)"Null Remote Address");
        FUN_00403954(piVar2);
      }
    }
  } while (*(int *)(iStack_8 + 0x10260) == 0);
  *(undefined2 *)(iStack_8 + 0x1025c) = 2;
  if (*(int *)(iStack_8 + 0x1009c) == 0) {
    uVar1 = htons(*(u_short *)(iStack_8 + 0x100ac));
    *(u_short *)(iStack_8 + 0x1025e) = uVar1;
  }
  else {
    uVar1 = htons(*(u_short *)(iStack_8 + 0x100a0));
    *(u_short *)(iStack_8 + 0x1025e) = uVar1;
  }
  *(undefined1 *)(iStack_8 + 0x100c8) = 0;
  *(undefined1 *)(iStack_8 + 0x100a8) = 1;
  iVar3 = connect((uint)*(ushort *)(iStack_8 + 0x10288),(sockaddr *)(iStack_8 + 0x1025c),0x10);
  if (iVar3 == -1) {
    FUN_004e9fd4(iStack_8,CONCAT22(extraout_var,0x2733),&iStack_14);
  }
  FUN_004e9930(iStack_8);
  do {
    Sleep(2);
    FUN_004506e0(*(int *)PTR_DAT_00524514,extraout_EDX,extraout_ECX);
    if (((*(char *)(iStack_8 + 0x10290) != '\0') || (*(char *)(iStack_8 + 0x100a9) != '\0')) ||
       (*(char *)(iStack_8 + 0x10088) != '\0')) break;
  } while (*(char *)(iStack_8 + 0x100a8) != '\0');
  FUN_004e9988(iStack_8);
  if (((*(char *)(iStack_8 + 0x100a9) != '\0') || (*(char *)(iStack_8 + 0x10088) != '\0')) ||
     (*(char *)(iStack_8 + 0x100a8) == '\0')) {
    if (*(short *)(iStack_8 + 0x1007a) != 0) {
      (**(code **)(iStack_8 + 0x10078))(*(undefined4 *)(iStack_8 + 0x1007c),iStack_8);
    }
    if (*(char *)(iStack_8 + 0x100a9) != '\0') {
      piVar2 = FUN_0040cdec((int *)&DAT_004e7f90,'\x01',(undefined4 *)"Connection Timed out");
      FUN_00403954(piVar2);
    }
    if (*(char *)(iStack_8 + 0x10088) != '\0') {
      piVar2 = FUN_0040cdec((int *)&DAT_004e7f90,'\x01',(undefined4 *)"Connection Canceled");
      FUN_00403954(piVar2);
    }
    if (*(char *)(iStack_8 + 0x100a8) == '\0') {
      piVar2 = FUN_0040cdec((int *)&DAT_004e7f90,'\x01',(undefined4 *)"Connection Failed");
      FUN_00403954(piVar2);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004e8862;
  pcStack_28 = (code *)0x4e885a;
  FUN_00403ed8(&iStack_14);
  return;
}


