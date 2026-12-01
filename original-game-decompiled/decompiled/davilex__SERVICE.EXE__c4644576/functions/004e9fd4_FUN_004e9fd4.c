
/* ==== FUN_004e9fd4 @ 004e9fd4 ==== 
 * signature: undefined __register FUN_004e9fd4(int param_1, uint param_2, int * param_3)
 * body: 004e9fd4-004ea08f
 */

void FUN_004e9fd4(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 **extraout_ECX;
  undefined4 **ppuVar3;
  uint extraout_ECX_00;
  uint extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar4;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  int *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  uVar1 = WSAGetLastError();
  *(uint *)(param_1 + 0x1008c) = uVar1;
  if ((uVar1 != (param_2 & 0xffff)) && (10000 < (int)uVar1)) {
    ppuVar3 = &local_c;
    if (0xffff < uVar1) {
      thunk_FUN_00402868(param_2 & 0xffff);
      ppuVar3 = extraout_ECX;
      uVar1 = extraout_EDX;
    }
    FUN_004e97c0(param_1,(ushort)uVar1,(int *)ppuVar3);
    if (*(short *)(param_1 + 0x10052) != 0) {
      uVar1 = *(uint *)(param_1 + 0x1008c);
      puVar4 = local_c;
      if (0xffff < uVar1) {
        thunk_FUN_00402868((uint)local_c);
        uVar1 = extraout_ECX_00;
      }
      (**(code **)(param_1 + 0x10050))(*(undefined4 *)(param_1 + 0x10054),param_1,uVar1,puVar4);
    }
    piVar2 = FUN_0040cdec((int *)&DAT_004e7f90,'\x01',local_c);
    FUN_00403954(piVar2);
  }
  FUN_00403f2c(local_8,local_c);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004ea097;
  pcStack_20 = (code *)0x4ea08f;
  FUN_00403ed8((int *)&local_c);
  return;
}


