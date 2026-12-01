
/* ==== FUN_00431b64 @ 00431b64 ==== 
 * signature: undefined __register FUN_00431b64(int * param_1, char param_2, int param_3)
 * body: 00431b64-00431c55
 */

void FUN_00431b64(int *param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  LONG local_18;
  LONG local_14;
  undefined4 *local_10;
  tagPOINT local_c;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uVar1 = FUN_00403398(param_1,(int)&PTR_TWinControl_vmt_000_00443be0);
  if (((char)uVar1 != '\0') && (*(char *)((int)param_1 + 0x87) != '\x01')) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a8c8,(int *)&local_10);
    piVar2 = FUN_0040c920((int *)&DAT_0041032c,'\x01',local_10);
    FUN_0040390c(piVar2);
  }
  FUN_00432540(param_1);
  if ((DAT_0050b73c == 0) || (DAT_0050b73c == -1)) {
    DAT_0050b73c = 0;
    if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
      GetCursorPos(&local_c);
      FUN_00431068(param_1,&local_c.x,&local_18);
      local_c.x = local_18;
      local_c.y = local_14;
      uVar1 = FUN_00407dfc((undefined2 *)&local_c);
      FUN_0043250c((int)param_1,0x202,0,uVar1);
    }
    if (param_3 < 0) {
      param_3 = *(int *)(DAT_0050b72c + 8);
    }
    if (DAT_0050b73c != -1) {
      FUN_0042fb2c(param_1,param_2,param_3);
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00431c5d;
  pcStack_2c = (code *)0x431c55;
  FUN_00403e30((int *)&local_10);
  return;
}


