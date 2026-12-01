
/* ==== FUN_0048826c @ 0048826c ==== 
 * signature: undefined __register FUN_0048826c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0048826c-00488308
 */

void FUN_0048826c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_170;
  code *pcStack_16c;
  undefined1 *puStack_168;
  undefined4 uStack_164;
  code *pcStack_160;
  undefined1 *puStack_15c;
  undefined4 local_13c;
  undefined1 local_138;
  undefined *local_134 [75];
  int local_8;
  
  puStack_15c = &stack0xfffffffc;
  local_134[0] = (undefined *)0x0;
  pcStack_160 = thunk_FUN_0040391c;
  uStack_164 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_164;
  puStack_168 = (undefined1 *)0x4882a2;
  local_8 = param_1;
  FUN_00488cec(param_1);
  pcStack_16c = thunk_FUN_0040391c;
  uStack_170 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_170;
  local_138 = 0xb;
  puStack_168 = &stack0xfffffffc;
  local_13c = param_3;
  FUN_0040a7a0(param_2,&local_13c,0,local_134);
  puVar1 = FUN_00404338(local_134[0]);
  uVar2 = thunk_FUN_00480a5d(puVar1);
  FUN_00487318(uVar2);
  *in_FS_OFFSET = 0;
  FUN_00488d10(local_8);
  return;
}


