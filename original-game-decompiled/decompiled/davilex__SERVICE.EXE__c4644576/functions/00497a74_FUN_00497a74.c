
/* ==== FUN_00497a74 @ 00497a74 ==== 
 * signature: undefined __register FUN_00497a74(int * param_1, int * param_2)
 * body: 00497a74-00497c04;00497d13-00497d4d
 */

void FUN_00497a74(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_FS_OFFSET;
  int iStack_264;
  code *pcStack_260;
  undefined1 *puStack_25c;
  char *pcStack_258;
  char *pcStack_254;
  code *pcStack_250;
  int iStack_24c;
  code *pcStack_248;
  undefined1 *puStack_244;
  int local_234 [3];
  byte local_228 [256];
  int local_128;
  int local_124;
  int local_120;
  byte local_11c [256];
  int local_1c;
  int local_18 [2];
  undefined1 local_d;
  int *local_c;
  int *local_8;
  
  puStack_244 = &stack0xfffffffc;
  local_234[0] = 0;
  local_234[2] = 0;
  local_234[1] = 0;
  local_120 = 0;
  local_124 = 0;
  local_128 = 0;
  local_18[0] = 0;
  local_1c = 0;
  local_18[1] = 0;
  pcStack_248 = thunk_FUN_0040391c;
  iStack_24c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24c;
  puVar1 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 == (int *)0x0) {
    pcStack_250 = (code *)0x497ad9;
    FUN_00403108(*param_1,local_11c);
    pcStack_250 = (code *)0x497ae7;
    FUN_004040fc(&local_1c,local_11c);
    pcStack_250 = (code *)local_1c;
    pcStack_254 = ".Assign: ";
    pcStack_258 = "Other not assigned";
    puStack_25c = (undefined1 *)0x497b01;
    FUN_00404234(local_18,3);
    puStack_25c = (undefined1 *)0x497b13;
    FUN_00403ebc(local_18[0]);
    puVar1 = puStack_244;
  }
  puStack_244 = puVar1;
  puStack_25c = (undefined1 *)0x497b1b;
  iVar3 = FUN_00403104(local_8);
  puStack_25c = (undefined1 *)0x497b25;
  uVar4 = FUN_00403334(local_c,iVar3);
  if ((char)uVar4 == '\0') {
    puStack_25c = (undefined1 *)0x497b39;
    FUN_00403108(*local_8,local_11c);
    puStack_25c = (undefined1 *)0x497b4a;
    FUN_004040fc(&local_124,local_11c);
    puStack_25c = (undefined1 *)local_124;
    pcStack_260 = (code *)0x497d68;
    iStack_264 = 0x497b65;
    FUN_00403108(*local_c,local_228);
    iStack_264 = 0x497b76;
    FUN_004040fc(&local_128,local_228);
    iStack_264 = local_128;
    FUN_00404234(&local_120,4);
    FUN_00403ebc(local_120);
  }
  local_d = 0;
  pcStack_260 = thunk_FUN_00403668;
  iStack_264 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_264;
  puStack_25c = &stack0xfffffffc;
  cVar2 = (**(code **)(*local_c + 0x4c))();
  if (cVar2 == '\0') {
    local_d = (**(code **)(*local_8 + 0x68))();
  }
  else {
    cVar2 = (**(code **)(*local_c + 0x50))();
    if (cVar2 == '\0') {
      local_d = (**(code **)(*local_8 + 0x1c))(local_8,local_c);
    }
    else {
      local_d = (**(code **)(*local_8 + 0x60))();
    }
  }
  *in_FS_OFFSET = iStack_264;
  *in_FS_OFFSET = (int)pcStack_258;
  pcStack_250 = FUN_00497d55;
  pcStack_254 = (char *)0x497d30;
  FUN_00403efc(local_234,3);
  pcStack_254 = (char *)0x497d40;
  FUN_00403efc(&local_128,3);
  pcStack_254 = (char *)0x497d4d;
  FUN_00403efc(&local_1c,3);
  return;
}


