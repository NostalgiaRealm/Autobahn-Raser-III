
/* ==== TDataSet.vmt_178 @ 00471e64 ==== 
 * signature: undefined __register TDataSet.vmt_178(int * param_1, char param_2)
 * body: 00471e64-00471ee0;00471ee8-00471f28
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_178(int *param_1,char param_2)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if ((*(byte *)(param_1 + 8) & 2) == 0) {
    puStack_10 = (undefined1 *)0x471e8d;
    uVar1 = TBDEDataSet_get_Active((int)param_1);
    if (param_2 != (char)uVar1) {
      if (param_2 != '\0') {
        puStack_10 = (undefined1 *)0x471ea4;
        (**(code **)(*param_1 + 0xf0))();
        pcStack_14 = thunk_FUN_0040391c;
        uStack_18 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_18;
        puStack_10 = &stack0xfffffffc;
        (**(code **)(*param_1 + 0x16c))(param_1,0);
        *in_FS_OFFSET = uStack_18;
        puStack_10 = (undefined1 *)0x471f25;
        if (*(char *)((int)param_1 + 0x8d) != '\f') {
          pcStack_14 = (code *)0x471ee0;
          FUN_00471f64(param_1);
        }
        return;
      }
      if ((*(byte *)(param_1 + 8) & 8) == 0) {
        puStack_10 = (undefined1 *)0x471efc;
        (**(code **)(*param_1 + 0xe0))();
      }
      puStack_10 = (undefined1 *)0x471f06;
      FUN_00471af4(param_1,'\0');
      puStack_10 = (undefined1 *)0x471f11;
      (**(code **)(*param_1 + 0x9c))();
      if ((*(byte *)(param_1 + 8) & 8) == 0) {
        puStack_10 = (undefined1 *)0x471f25;
        (**(code **)(*param_1 + 0xbc))();
      }
    }
  }
  else {
    *(char *)((int)param_1 + 0x93) = param_2;
  }
  return;
}


