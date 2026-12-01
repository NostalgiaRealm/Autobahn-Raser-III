
/* ==== FUN_00458204 @ 00458204 ==== 
 * signature: undefined __register FUN_00458204(int * param_1, short param_2, byte param_3)
 * body: 00458204-004583dd
 */

void FUN_00458204(int *param_1,short param_2,byte param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_18;
  int local_14;
  WPARAM local_10;
  WPARAM local_c;
  byte local_5;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_18 = 0;
  local_14 = 0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_5 = param_3;
  if ((param_3 & 4) == 0) {
    FUN_00457d04(param_1,(WPARAM)&local_c,(LPARAM)&local_10);
    if ((local_5 & 1) == 0) {
      if ((int)(local_10 - local_c) < 2) {
        if (param_2 == 0x25) {
          FUN_00458424(param_1,local_c);
        }
        else if (local_10 == local_c) {
          FUN_00457d4c(param_1,local_c);
        }
        else {
          FUN_00457864((int)param_1,&local_18);
          if (((byte)PTR_DAT_005246f8[(int)(uint)*(byte *)(local_18 + local_c) >> 3] >>
               (*(byte *)(local_18 + local_c) & 7) & 1) == 0) {
            FUN_004583ec(param_1,local_c,1);
          }
          else {
            FUN_004583ec(param_1,local_c,2);
          }
        }
      }
      else {
        if (local_10 - local_c == 2) {
          FUN_00457864((int)param_1,&local_14);
          if (((byte)PTR_DAT_005246f8[(int)(uint)*(byte *)(local_14 + local_c) >> 3] >>
               (*(byte *)(local_14 + local_c) & 7) & 1) != 0) {
            if (param_2 == 0x25) {
              FUN_00458424(param_1,local_c);
            }
            else {
              FUN_004583ec(param_1,local_c,2);
            }
            goto LAB_004583c3;
          }
        }
        if (local_10 == param_1[0x86]) {
          param_1[0x86] = param_1[0x86] + -1;
        }
        FUN_00457d4c(param_1,param_1[0x86]);
      }
    }
    else if (param_2 == 0x27) {
      param_1[0x86] = param_1[0x86] + 1;
      if (local_c + 1 == local_10) {
        FUN_00457d28(param_1,local_c,local_10);
        param_1[0x86] = param_1[0x86] + 1;
      }
      if (param_1[0x84] < param_1[0x86]) {
        param_1[0x86] = param_1[0x84];
      }
    }
    else {
      param_1[0x86] = param_1[0x86] + -1;
      if ((local_c + 2 == local_10) && ((int)local_c < param_1[0x86])) {
        FUN_00457d28(param_1,local_c + 1,local_c + 1);
        param_1[0x86] = param_1[0x86] + -1;
      }
      if (param_1[0x86] < 0) {
        param_1[0x86] = 0;
      }
    }
  }
LAB_004583c3:
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004583e5;
  pcStack_28 = (code *)0x4583dd;
  FUN_00403efc(&local_18,2);
  return;
}


