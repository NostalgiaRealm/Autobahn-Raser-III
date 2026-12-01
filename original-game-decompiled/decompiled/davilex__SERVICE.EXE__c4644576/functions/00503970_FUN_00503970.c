
/* ==== FUN_00503970 @ 00503970 ==== 
 * signature: undefined __register FUN_00503970(undefined * param_1, uint param_2, int * param_3, char param_4)
 * body: 00503970-00503a3a;00503a42-00503b6b;00503b73-00503ba9
 */

void FUN_00503970(undefined *param_1,uint param_2,int *param_3,char param_4)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  int *in_FS_OFFSET;
  bool bVar4;
  int iStack_18c;
  code *pcStack_188;
  code *pcStack_184;
  int local_17c [2];
  undefined *local_174;
  undefined4 *local_170;
  WORD local_16c [4];
  uint local_164;
  uint *local_160;
  undefined *local_14;
  int *local_10;
  uint local_c;
  undefined *local_8;
  
  local_174 = (undefined *)0x0;
  local_17c[1] = 0;
  local_17c[0] = 0;
  local_170 = (undefined4 *)0x0;
  local_14 = (undefined *)0x0;
  pcStack_184 = (code *)0x5039b1;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404818((int)local_16c,(int)&DAT_004085f8);
  pcStack_188 = thunk_FUN_0040391c;
  iStack_18c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_18c;
  pcStack_184 = (code *)&stack0xfffffffc;
  DVar1 = FUN_004099f8(local_8,local_c,local_16c);
  if (DVar1 == 0) {
    iVar3 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&stack0xfffffe68;
    do {
      FUN_00409bb4(local_8,(int *)&local_170);
      FUN_004041c0((int *)&local_14,local_170,local_160);
      (**(code **)(*local_10 + 0x34))(local_10,local_14);
      iVar2 = FUN_00409a48(local_16c);
    } while (iVar2 == 0);
    *in_FS_OFFSET = iVar3;
    FUN_00409a6c((int)local_16c);
    return;
  }
  if (param_4 != '\0') {
    FUN_00409bb4(local_8,(int *)&local_14);
    if ((local_14 != (undefined *)0x0) &&
       (iVar3 = FUN_00404174((int)local_14), local_14[iVar3 + -1] != '\\')) {
      FUN_0040417c((int *)&local_14,(undefined4 *)&DAT_00503bc0);
    }
    FUN_0040417c((int *)&local_14,(undefined4 *)&DAT_00503bcc);
    DVar1 = FUN_004099f8(local_14,0x10,local_16c);
    if (DVar1 == 0) {
      iVar3 = *in_FS_OFFSET;
      *in_FS_OFFSET = (int)&stack0xfffffe68;
      do {
        bVar4 = true;
        FUN_00404284(local_160,(uint *)&DAT_00503bd8);
        if (((!bVar4) && (FUN_00404284(local_160,(uint *)&DAT_00503be4), !bVar4)) &&
           ((local_164 & 0x10) != 0)) {
          FUN_00409bb4(local_14,local_17c + 1);
          FUN_00409c7c(local_8,local_17c);
          iVar3 = local_17c[0];
          FUN_00404234((int *)&local_174,4);
          FUN_00503970(local_174,local_c,local_10,(char)iVar3);
        }
        iVar2 = FUN_00409a48(local_16c);
      } while (iVar2 == 0);
      *in_FS_OFFSET = iVar3;
      FUN_00409a6c((int)local_16c);
      return;
    }
  }
  *in_FS_OFFSET = iStack_18c;
  pcStack_184 = FUN_00503bb1;
  pcStack_188 = (code *)0x503b90;
  FUN_00403efc(local_17c,4);
  pcStack_188 = (code *)0x503ba1;
  FUN_004048e4((int)local_16c,(int)&DAT_004085f8);
  pcStack_188 = (code *)0x503ba9;
  FUN_00403ed8((int *)&local_14);
  return;
}


