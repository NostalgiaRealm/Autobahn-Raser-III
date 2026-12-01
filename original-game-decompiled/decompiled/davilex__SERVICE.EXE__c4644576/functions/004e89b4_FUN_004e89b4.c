
/* ==== FUN_004e89b4 @ 004e89b4 ==== 
 * signature: undefined __register FUN_004e89b4(int param_1, char * param_2, uint param_3)
 * body: 004e89b4-004e8ad2
 */

void FUN_004e89b4(int param_1,char *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined2 extraout_var;
  uint len;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_10;
  char *local_c;
  int local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = 0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_28 = (code *)0x4e89e6;
  local_c = param_2;
  local_8 = param_1;
  FUN_004ea0a0(param_1,4,(undefined4 *)"Sending Buffer");
  pcStack_28 = (code *)0x4e89ee;
  FUN_004e9930(local_8);
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  if (*(char *)(local_8 + 0x10088) == '\0') {
    pcStack_28 = (code *)&stack0xfffffffc;
    if ((short)param_3 == 0) {
      pcStack_28 = (code *)&stack0xfffffffc;
      param_3 = FUN_00409fe8(local_c);
      if (0xffff < param_3) {
        thunk_FUN_00402868(param_3);
      }
    }
    len = param_3 & 0xffff;
    while( true ) {
      iVar1 = send((uint)*(ushort *)(local_8 + 0x10288),local_c + ((param_3 & 0xffff) - len),len,0);
      if (iVar1 == 0) break;
      if (iVar1 < 0) {
        FUN_004e9fd4(local_8,CONCAT22(extraout_var,0x2733),&local_10);
      }
      else {
        len = len - iVar1;
      }
      if ((len == 0) || (*(char *)(local_8 + 0x10088) != '\0')) break;
    }
  }
  if (*(char *)(local_8 + 0x10088) != '\0') {
    *(undefined1 *)(local_8 + 0x10088) = 0;
    piVar2 = FUN_0040cdec((int *)&DAT_004e7fe8,'\x01',(undefined4 *)"Socket send aborted");
    FUN_00403954(piVar2);
    if (*(short *)(local_8 + 0x10282) != 0) {
      (**(code **)(local_8 + 0x10280))(*(undefined4 *)(local_8 + 0x10284),local_8);
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004e8ada;
  pcStack_2c = (code *)0x4e8ad2;
  FUN_004e9988(local_8);
  return;
}


