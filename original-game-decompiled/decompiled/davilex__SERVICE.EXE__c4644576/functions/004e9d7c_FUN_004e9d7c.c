
/* ==== FUN_004e9d7c @ 004e9d7c ==== 
 * signature: undefined FUN_004e9d7c(void)
 * body: 004e9d7c-004e9e61;004e9e6e-004e9ecb;004e9ed6-004e9eda
 */

void FUN_004e9d7c(int param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &UNK_004e9ecc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (*(short *)((int)param_2 + 10) == 0) {
    *(undefined1 *)(param_1 + 0x100a8) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x100a8) = 0;
  }
  if (*param_2 == 0x465) {
    sVar1 = (short)param_2[2];
    if (sVar1 == 1) {
      puStack_24 = &UNK_004e9e62;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      if (*(short *)(param_1 + 0x10032) != 0) {
        (**(code **)(param_1 + 0x10030))(*(undefined4 *)(param_1 + 0x10034),param_1);
      }
      *in_FS_OFFSET = uStack_28;
    }
    else if (sVar1 == 8) {
      *(undefined1 *)(param_1 + 0x10290) = 1;
      if (*(short *)(param_1 + 0x1003a) != 0) {
        puStack_20 = (undefined1 *)0x4e9e8d;
        puStack_14 = &stack0xfffffffc;
        (**(code **)(param_1 + 0x10038))(*(undefined4 *)(param_1 + 0x1003c),param_1);
      }
    }
    else if (sVar1 == 0x10) {
      if ((*(char *)(param_1 + 0x100a8) != '\0') &&
         (*(undefined1 *)(param_1 + 0x10290) = 1, *(short *)(param_1 + 0x10042) != 0)) {
        puStack_20 = (undefined1 *)0x4e9e12;
        puStack_14 = &stack0xfffffffc;
        (**(code **)(param_1 + 0x10040))(*(undefined4 *)(param_1 + 0x10044),param_1);
      }
    }
    else if (sVar1 == 0x20) {
      puStack_20 = (undefined1 *)0x4e9e1e;
      puStack_14 = &stack0xfffffffc;
      uVar2 = FUN_004ea148(param_1);
      if ((char)uVar2 == '\0') {
        puStack_20 = (undefined1 *)0x4e9e2d;
        FUN_004e9edc(param_1);
      }
    }
  }
  else if ((((*param_2 == 0x466) && (*(undefined1 *)(param_1 + 0x100c8) = 1, (short)param_2[2] == 8)
            ) && (*(undefined1 *)(param_1 + 0x10290) = 1, (*(byte *)(param_1 + 0x20) & 8) == 0)) &&
          (*(short *)(param_1 + 0x1004a) != 0)) {
    puStack_20 = (undefined1 *)0x4e9ec2;
    puStack_14 = &stack0xfffffffc;
    (**(code **)(param_1 + 0x10048))(*(undefined4 *)(param_1 + 0x1004c),param_1);
  }
  *in_FS_OFFSET = uStack_1c;
  return;
}


