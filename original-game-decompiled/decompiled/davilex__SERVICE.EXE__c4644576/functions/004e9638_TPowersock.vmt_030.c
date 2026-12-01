
/* ==== TPowersock.vmt_030 @ 004e9638 ==== 
 * signature: undefined TPowersock.vmt_030(void)
 * body: 004e9638-004e974b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TPowersock_vmt_030(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint extraout_ECX;
  int iVar3;
  undefined4 extraout_EDX;
  sockaddr *psVar4;
  undefined4 *puVar5;
  byte bVar6;
  int iStack_20;
  sockaddr sStack_1c;
  
  bVar6 = 0;
  FUN_004ea0a0(param_1,4,(undefined4 *)"Accepting");
  while ((*(char *)(param_1 + 0x100c8) == '\0' && (*(char *)(param_1 + 0x10088) == '\0'))) {
    Sleep(2);
    FUN_004506e0(*(int *)PTR_DAT_00524514,extraout_EDX,extraout_ECX);
  }
  if (*(char *)(param_1 + 0x10088) != '\0') {
    piVar1 = FUN_0040cdec((int *)&DAT_004e7f90,'\x01',(undefined4 *)"Accepting Canceled");
    FUN_00403954(piVar1);
  }
  if (*(char *)(param_1 + 0x100a8) == '\0') {
    piVar1 = FUN_0040cdec((int *)&DAT_004e7f90,'\x01',(undefined4 *)"Error creating Data Connection"
                         );
    FUN_00403954(piVar1);
  }
  iStack_20 = 0x10;
  uVar2 = accept((uint)*(ushort *)(param_1 + 0x10288),&sStack_1c,&iStack_20);
  if (0xffff < uVar2) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  WSAAsyncSelect(uVar2 & 0xffff,*(HWND *)(param_1 + 0x1028c),0x465,0x3d);
  psVar4 = &sStack_1c;
  puVar5 = (undefined4 *)(param_1 + 0x1025c);
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *(undefined4 *)psVar4;
    psVar4 = (sockaddr *)((int)psVar4 + ((uint)bVar6 * -2 + 1) * 4);
    puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
  }
  if (*(char *)(param_1 + 0x10088) != '\0') {
    *(undefined1 *)(param_1 + 0x10088) = 0;
    piVar1 = FUN_0040cdec((int *)&DAT_004e7fe8,'\x01',(undefined4 *)"Socket send aborted");
    FUN_00403954(piVar1);
    if (*(short *)(param_1 + 0x10282) != 0) {
      (**(code **)(param_1 + 0x10280))(*(undefined4 *)(param_1 + 0x10284),param_1);
    }
  }
  return uVar2;
}


