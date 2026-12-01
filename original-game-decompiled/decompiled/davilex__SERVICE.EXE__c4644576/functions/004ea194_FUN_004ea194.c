
/* ==== FUN_004ea194 @ 004ea194 ==== 
 * signature: undefined __register FUN_004ea194(int param_1)
 * body: 004ea194-004ea31b
 */

void FUN_004ea194(int param_1)

{
  char *pcVar1;
  ulong uVar2;
  int *piVar3;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_004ea0a0(param_1,8,(undefined4 *)"Resolve Host");
  if (*(int *)(param_1 + 0x1009c) == 0) {
    pcVar1 = (char *)FUN_0040a0d8((char *)(param_1 + 0x24),*(undefined **)(param_1 + 0x1026c));
    uVar2 = inet_addr(pcVar1);
    *(ulong *)(param_1 + 0x10260) = uVar2;
  }
  else {
    pcVar1 = (char *)FUN_0040a0d8((char *)(param_1 + 0x24),*(undefined **)(param_1 + 0x1009c));
    uVar2 = inet_addr(pcVar1);
    *(ulong *)(param_1 + 0x10260) = uVar2;
  }
  if (*(int *)(param_1 + 0x10260) == -1) {
    *(undefined4 *)(param_1 + 0x10260) = 0;
    FUN_004e9930(param_1);
    *(undefined1 *)(param_1 + 0x100c8) = 0;
    WSAAsyncGetHostByName
              (*(HWND *)(param_1 + 0x1028c),0x466,(char *)(param_1 + 0x24),
               *(char **)(param_1 + 0x10270),0x400);
    do {
      Sleep(2);
      FUN_004506e0(*(int *)PTR_DAT_00524514,extraout_EDX,extraout_ECX);
      if ((*(char *)(param_1 + 0x100c8) != '\0') || (*(char *)(param_1 + 0x100a9) != '\0')) break;
    } while (*(char *)(param_1 + 0x10088) == '\0');
    FUN_004e9988(param_1);
    if (*(char *)(param_1 + 0x100a9) != '\0') {
      piVar3 = FUN_0040cdec((int *)&DAT_004e7f90,'\x01',(undefined4 *)"Host Lookup Timed Out");
      FUN_00403954(piVar3);
    }
    if (*(char *)(param_1 + 0x10088) != '\0') {
      piVar3 = FUN_0040cdec((int *)&DAT_004e7f90,'\x01',(undefined4 *)"Host Lookup Canceled");
      FUN_00403954(piVar3);
    }
    if (*(char *)(param_1 + 0x100a8) == '\0') {
      piVar3 = FUN_0040cdec((int *)&DAT_004e7f90,'\x01',(undefined4 *)"Host Lookup Failed");
      FUN_00403954(piVar3);
    }
    *(undefined1 *)(param_1 + 0x10260) =
         *(undefined1 *)**(undefined4 **)(*(int *)(param_1 + 0x10270) + 0xc);
    *(undefined1 *)(param_1 + 0x10261) =
         *(undefined1 *)(**(int **)(*(int *)(param_1 + 0x10270) + 0xc) + 1);
    *(undefined1 *)(param_1 + 0x10262) =
         *(undefined1 *)(**(int **)(*(int *)(param_1 + 0x10270) + 0xc) + 2);
    *(undefined1 *)(param_1 + 0x10263) =
         *(undefined1 *)(**(int **)(*(int *)(param_1 + 0x10270) + 0xc) + 3);
    if (*(short *)(param_1 + 0x10062) != 0) {
      (**(code **)(param_1 + 0x10060))(*(undefined4 *)(param_1 + 0x10064),param_1);
    }
  }
  return;
}


