
/* ==== FUN_00496274 @ 00496274 ==== 
 * signature: undefined __register FUN_00496274(int * param_1)
 * body: 00496274-004962e8
 */

void FUN_00496274(int *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  byte local_2c [28];
  int *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_9 = 0;
  pcStack_30 = (code *)0x496289;
  local_8 = param_1;
  FUN_0047a6a8((int)param_1);
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  bVar1 = FUN_00495d30(local_8,local_2c);
  if (bVar1) {
    do {
      local_10 = (int *)FUN_004966ec(local_8,local_2c);
      cVar2 = (**(code **)(*local_10 + 0x68))();
      if (cVar2 != '\0') {
        local_9 = 1;
      }
      cVar2 = FUN_00495d54(local_8,local_2c);
    } while (cVar2 != '\0');
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004962f0;
  pcStack_34 = (code *)0x4962e8;
  FUN_0047a710(local_8);
  return;
}


