
/* ==== FUN_00455448 @ 00455448 ==== 
 * signature: undefined __register FUN_00455448(int * param_1, short param_2, byte param_3)
 * body: 00455448-00455619
 */

void FUN_00455448(int *param_1,short param_2,byte param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_14;
  WPARAM local_10;
  WPARAM local_c;
  byte local_5;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_5 = param_3;
  if ((param_3 & 4) == 0) {
    FUN_00454fcc(param_1,(WPARAM)&local_c,(LPARAM)&local_10);
    if ((local_5 & 1) == 0) {
      if ((int)(local_10 - local_c) < 2) {
        if (param_2 == 0x25) {
          FUN_00455660(param_1,local_c);
        }
        else if (local_10 == local_c) {
          FUN_00455014(param_1,local_c);
        }
        else {
          FUN_00454b34((int)param_1,&local_14);
          if (((byte)PTR_DAT_0050aa68[(int)(uint)*(byte *)(local_14 + local_c) >> 3] >>
               (*(byte *)(local_14 + local_c) & 7) & 1) == 0) {
            FUN_00455628(param_1,local_c,1);
          }
          else {
            FUN_00455628(param_1,local_c,2);
          }
        }
      }
      else {
        if (local_10 - local_c == 2) {
          FUN_00454b34((int)param_1,&local_14);
          if (((byte)PTR_DAT_0050aa68[(int)(uint)*(byte *)(local_14 + local_c) >> 3] >>
               (*(byte *)(local_14 + local_c) & 7) & 1) != 0) {
            if (param_2 == 0x25) {
              FUN_00455660(param_1,local_c);
            }
            else {
              FUN_00455628(param_1,local_c,2);
            }
            goto LAB_00455604;
          }
        }
        if (local_10 == param_1[0x85]) {
          param_1[0x85] = param_1[0x85] + -1;
        }
        FUN_00455014(param_1,param_1[0x85]);
      }
    }
    else if (param_2 == 0x27) {
      param_1[0x85] = param_1[0x85] + 1;
      if (local_c + 1 == local_10) {
        FUN_00454ff0(param_1,local_c,local_10);
        param_1[0x85] = param_1[0x85] + 1;
      }
      if (param_1[0x83] < param_1[0x85]) {
        param_1[0x85] = param_1[0x83];
      }
    }
    else {
      param_1[0x85] = param_1[0x85] + -1;
      if ((local_c + 2 == local_10) && ((int)local_c < param_1[0x85])) {
        FUN_00454ff0(param_1,local_c + 1,local_c + 1);
        param_1[0x85] = param_1[0x85] + -1;
      }
      if (param_1[0x85] < 0) {
        param_1[0x85] = 0;
      }
    }
  }
LAB_00455604:
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00455621;
  pcStack_24 = (code *)0x455619;
  FUN_00403e30(&local_14);
  return;
}


