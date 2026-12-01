
/* ==== FUN_0047fc80 @ 0047fc80 ==== 
 * signature: undefined __register FUN_0047fc80(int param_1, byte * param_2, undefined4 param_3)
 * body: 0047fc80-0047fd16
 */

void FUN_0047fc80(int param_1,byte *param_2,undefined4 param_3)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_16c;
  code *pcStack_168;
  undefined1 *puStack_164;
  undefined4 uStack_160;
  code *pcStack_15c;
  undefined1 *puStack_158;
  undefined4 local_13c;
  undefined1 local_138;
  undefined *local_134 [75];
  int local_8;
  
  puStack_158 = &stack0xfffffffc;
  local_134[0] = (undefined *)0x0;
  pcStack_15c = thunk_FUN_004038d4;
  uStack_160 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_160;
  puStack_164 = (undefined1 *)0x47fcb0;
  local_8 = param_1;
  FUN_00480698(param_1);
  pcStack_168 = thunk_FUN_004038d4;
  uStack_16c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_16c;
  local_138 = 0xb;
  puStack_164 = &stack0xfffffffc;
  local_13c = param_3;
  FUN_0040a2bc(param_2,&local_13c,0,(int *)local_134);
  puVar1 = FUN_00404270(local_134[0]);
  uVar2 = thunk_FUN_00476141(puVar1);
  FUN_0047edf8(uVar2);
  *in_FS_OFFSET = 0;
  FUN_004806bc(local_8);
  return;
}


