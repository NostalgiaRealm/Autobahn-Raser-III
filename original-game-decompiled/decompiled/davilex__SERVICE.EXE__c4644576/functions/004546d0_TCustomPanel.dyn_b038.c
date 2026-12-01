
/* ==== TCustomPanel.dyn_b038 @ 004546d0 ==== 
 * signature: undefined __register TCustomPanel.dyn_b038(int * param_1, int param_2)
 * body: 004546d0-004547d1;004547f1-00454800
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomPanel_dyn_b038(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if ((char)param_1[0x13] == '\0') {
    puStack_24 = (undefined1 *)0x4547fc;
    TWinControl_dyn_b038(param_1,param_2);
  }
  else {
    *(undefined1 *)(param_1 + 0x7e) = 1;
    pcStack_28 = thunk_FUN_0040391c;
    uStack_2c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2c;
    FUN_00431fb4(*(int *)(*(int *)(param_2 + 4) + 0x38),&local_1c);
    cVar1 = *(char *)((int)local_8 + 0x4b);
    if (cVar1 == '\x01') {
      if (local_8[0xf] == 0) {
        TControl_set_Height(local_8,local_10 - local_18);
      }
    }
    else if (cVar1 == '\x02') {
      if (local_8[0xf] == 0) {
        (**(code **)(*local_8 + 0x7c))
                  (local_8,local_8[0xc],local_8[0xd] - (local_10 - local_18),local_10 - local_18,
                   local_8[0xe]);
      }
    }
    else if (cVar1 == '\x03') {
      if (local_8[0xe] == 0) {
        TControl_set_Width(local_8,local_14 - local_1c);
      }
    }
    else if ((cVar1 == '\x04') && (local_8[0xe] == 0)) {
      (**(code **)(*local_8 + 0x7c))
                (local_8,local_8[0xc] - (local_14 - local_1c),local_8[0xd],local_8[0xf],
                 local_14 - local_1c);
    }
    TWinControl_dyn_b038(local_8,local_c);
    FUN_004039f4();
  }
  return;
}


