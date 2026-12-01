
/* ==== FUN_0047d350 @ 0047d350 ==== 
 * signature: undefined __register FUN_0047d350(int param_1, int * param_2)
 * body: 0047d350-0047d467
 */

void FUN_0047d350(int param_1,int *param_2)

{
  char *pcVar1;
  undefined4 extraout_ECX;
  undefined1 *puVar2;
  undefined1 *extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  VARIANTARG local_20;
  int local_c;
  
  puVar2 = &stack0xfffffffc;
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_24 = 0;
  pcStack_40 = (code *)0x47d37e;
  FUN_00404844((undefined4 *)&local_20,"\n\x06String\f\x11@",5);
  pcStack_44 = thunk_FUN_0040391c;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  if (param_1 != 0) {
    pcStack_40 = (code *)&stack0xfffffffc;
    FUN_0047d1f8(param_1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    local_c = -1;
    uVar3 = extraout_EDX_00;
    do {
      local_c = local_c + 1;
      FUN_0047d204(&local_24,uVar3,puVar2,(int)&stack0xfffffffc);
      FUN_00403f70((int *)((int)&local_20.n1 + local_c * 4),local_24);
      if (*(int *)((int)&local_20.n1 + local_c * 4) == 0) break;
      puVar2 = extraout_ECX_00;
      uVar3 = extraout_EDX_01;
    } while (local_c != 4);
    if (local_c != 4) {
      local_c = local_c + -1;
      pcVar1 = FUN_0047d31c();
      FUN_0040a258(pcVar1,(int *)&local_28);
      FUN_00403f2c(param_2 + 2,local_28);
      pcVar1 = FUN_0047d31c();
      FUN_0040a258(pcVar1,(int *)&local_2c);
      FUN_00403f2c(param_2 + 1,local_2c);
      pcVar1 = FUN_0047d31c();
      FUN_0040a258(pcVar1,(int *)&local_30);
      FUN_00403f2c(param_2,local_30);
    }
  }
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_0047d46f;
  pcStack_44 = (code *)0x47d454;
  FUN_00403efc((int *)&local_30,4);
  pcStack_44 = (code *)0x47d467;
  FUN_00404910(&local_20,"\n\x06String\f\x11@",5);
  return;
}


