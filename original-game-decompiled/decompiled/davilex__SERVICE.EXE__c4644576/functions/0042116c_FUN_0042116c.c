
/* ==== FUN_0042116c @ 0042116c ==== 
 * signature: undefined __register FUN_0042116c(int param_1, HBITMAP param_2, HPALETTE param_3, undefined4 * param_4)
 * body: 0042116c-004211fa;00421221-00421229
 */

void FUN_0042116c(int param_1,HBITMAP param_2,HPALETTE param_3,undefined4 *param_4)

{
  HPALETTE pHVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uStack_78;
  code *pcStack_74;
  undefined1 *puStack_70;
  undefined4 local_60 [21];
  HPALETTE local_c;
  HPALETTE local_8;
  
  puVar3 = local_60;
  for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_4;
    param_4 = param_4 + 1;
    puVar3 = puVar3 + 1;
  }
  puStack_70 = (undefined1 *)0x421191;
  FUN_004216ec(param_1);
  local_8 = (HPALETTE)0x0;
  local_c = (HPALETTE)0x0;
  pcStack_74 = thunk_FUN_00403668;
  uStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_78;
  puStack_70 = &stack0xfffffffc;
  pHVar1 = param_3;
  if (param_3 != DAT_00525650) {
    puStack_70 = &stack0xfffffffc;
    pHVar1 = FUN_00420d68(param_3);
  }
  local_c = pHVar1;
  local_8 = FUN_0042070c(param_2,param_3,local_c,*(int *)(param_1 + 0x24),(int)local_60);
  uVar4 = 0;
  FUN_00421a0c(param_1,local_8,local_c,(int *)0x0,*(undefined1 *)(*(int *)(param_1 + 0x20) + 0x70),
               local_60);
  *in_FS_OFFSET = uVar4;
  return;
}


