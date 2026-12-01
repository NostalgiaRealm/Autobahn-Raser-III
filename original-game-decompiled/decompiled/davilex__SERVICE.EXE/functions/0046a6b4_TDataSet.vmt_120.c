
/* ==== TDataSet.vmt_120 @ 0046a6b4 ==== 
 * signature: undefined __register TDataSet.vmt_120(int * param_1, char param_2)
 * body: 0046a6b4-0046a746;0046a763-0046a79d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_120(int *param_1,char param_2)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if ((*(byte *)(param_1 + 8) & 2) == 0) {
    puStack_10 = (undefined1 *)0x46a6dd;
    bVar1 = TBDEDataSet_get_Active((int)param_1);
    if ((bool)param_2 != bVar1) {
      if (param_2 != '\0') {
        puStack_10 = (undefined1 *)0x46a6f4;
        (**(code **)(*param_1 + 0x9c))();
        pcStack_14 = thunk_FUN_004038d4;
        uStack_18 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_18;
        puStack_10 = &stack0xfffffffc;
        (**(code **)(*param_1 + 0x114))(param_1,0);
        *in_FS_OFFSET = uStack_18;
        puStack_10 = &DAT_0046a74e;
        if (*(char *)((int)param_1 + 0x9b) == '\0') {
          pcStack_14 = (code *)0x46a73e;
          FUN_0046a378(param_1,'\0');
          pcStack_14 = (code *)0x46a746;
          (**(code **)(*param_1 + 0x54))();
        }
        else {
          pcStack_14 = (code *)0x46a732;
          FUN_0046a378(param_1,'\x01');
        }
        return;
      }
      if ((*(byte *)(param_1 + 8) & 8) == 0) {
        puStack_10 = (undefined1 *)0x46a777;
        (**(code **)(*param_1 + 0x8c))();
      }
      puStack_10 = (undefined1 *)0x46a781;
      FUN_0046a378(param_1,'\0');
      puStack_10 = (undefined1 *)0x46a789;
      (**(code **)(*param_1 + 0x54))();
      if ((*(byte *)(param_1 + 8) & 8) == 0) {
        puStack_10 = (undefined1 *)0x46a79a;
        (**(code **)(*param_1 + 0x6c))();
      }
    }
  }
  else {
    *(char *)((int)param_1 + 0x93) = param_2;
  }
  return;
}


