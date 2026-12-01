
/* ==== FUN_00455f3c @ 00455f3c ==== 
 * signature: undefined __register FUN_00455f3c(int param_1, byte * param_2, int param_3)
 * body: 00455f3c-004561e8
 */

void FUN_00455f3c(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  BOOL BVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_18;
  byte *local_14;
  byte local_e;
  undefined1 local_d;
  int local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_18 = 0;
  local_14 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_d = 1;
  local_c = param_3;
  local_8 = param_1;
  uVar3 = FUN_00453f30(*(undefined **)(param_1 + 0x204),param_3);
  if ((byte)((char)uVar3 - 1U) < 2) {
    uVar3 = FUN_00454100(CONCAT31((int3)((uint)*(int *)(local_8 + 0x204) >> 8),
                                  *(undefined1 *)(*(int *)(local_8 + 0x204) + -1 + local_c)));
    *param_2 = (byte)uVar3;
    goto LAB_004561ce;
  }
  uVar4 = FUN_00454084(*(undefined **)(local_8 + 0x204),local_c);
  local_e = (byte)uVar4;
  bVar1 = *(byte *)(*(int *)(local_8 + 0x204) + -1 + local_c);
  if (bVar1 < 0x44) {
    if (bVar1 == 0x43) {
LAB_00456052:
      if ((((byte)PTR_DAT_0050aa68[(int)(uint)*param_2 >> 3] >> (*param_2 & 7) & 1) == 0) ||
         (cVar2 = FUN_00455e64(), cVar2 == '\0')) {
        BVar6 = IsCharAlphaA(*param_2);
        if (BVar6 != 0) {
          FUN_00403ec8((int *)&local_14,0x456200);
          pbVar5 = (byte *)FUN_0040427c((int *)&local_14);
          *pbVar5 = *param_2;
          if ((local_e & 2) == 0) {
            if ((local_e & 4) != 0) {
              FUN_00408fbc(local_14,&local_18);
              FUN_00403ec8((int *)&local_14,local_18);
            }
          }
          else {
            FUN_00408f88(local_14,&local_18);
            FUN_00403ec8((int *)&local_14,local_18);
          }
          *param_2 = *local_14;
        }
      }
      else {
        local_d = 0;
      }
      goto LAB_004561ce;
    }
    if (bVar1 == 0x23) {
      if ((((*param_2 < 0x30) || (0x39 < *param_2)) && (*param_2 != 0x20)) &&
         ((*param_2 != 0x2b && (*param_2 != 0x2d)))) {
        local_d = 0;
      }
      goto LAB_004561ce;
    }
    if ((bVar1 == 0x30) || (bVar1 == 0x39)) {
      if ((*param_2 < 0x30) || (0x39 < *param_2)) {
        local_d = 0;
      }
      goto LAB_004561ce;
    }
    if (bVar1 != 0x41) goto LAB_004561ce;
  }
  else if ((bVar1 != 0x4c) && (bVar1 != 0x61)) {
    if (bVar1 == 99) goto LAB_00456052;
    if (bVar1 != 0x6c) goto LAB_004561ce;
  }
  if (((byte)PTR_DAT_0050aa68[(int)(uint)*param_2 >> 3] >> (*param_2 & 7) & 1) == 0) {
    FUN_00403ec8((int *)&local_14,0x456200);
    pbVar5 = (byte *)FUN_0040427c((int *)&local_14);
    *pbVar5 = *param_2;
    uVar3 = FUN_00455e48(*param_2);
    if ((char)uVar3 == '\0') {
      BVar6 = IsCharAlphaA(*param_2);
      if (BVar6 == 0) {
        local_d = 0;
        if (((*(char *)(*(int *)(local_8 + 0x204) + -1 + local_c) == 'A') ||
            (*(char *)(*(int *)(local_8 + 0x204) + -1 + local_c) == 'a')) &&
           (BVar6 = IsCharAlphaNumericA(*param_2), BVar6 != 0)) {
          local_d = 1;
        }
      }
      else if ((local_e & 2) == 0) {
        if ((local_e & 4) != 0) {
          FUN_00408fbc(local_14,&local_18);
          FUN_00403ec8((int *)&local_14,local_18);
        }
      }
      else {
        FUN_00408f88(local_14,&local_18);
        FUN_00403ec8((int *)&local_14,local_18);
      }
      *param_2 = *local_14;
    }
    else {
      *param_2 = *local_14;
    }
  }
  else {
    cVar2 = FUN_00455e64();
    if (cVar2 != '\0') {
      local_d = 0;
    }
  }
LAB_004561ce:
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004561f0;
  pcStack_24 = (code *)0x4561e8;
  FUN_00403e54(&local_18,2);
  return;
}


