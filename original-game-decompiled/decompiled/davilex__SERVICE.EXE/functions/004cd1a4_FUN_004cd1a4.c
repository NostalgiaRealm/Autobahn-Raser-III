
/* ==== FUN_004cd1a4 @ 004cd1a4 ==== 
 * signature: undefined __register FUN_004cd1a4(int * param_1)
 * body: 004cd1a4-004cd382
 */

void FUN_004cd1a4(int *param_1)

{
  char cVar1;
  HPALETTE pHVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  code *pcStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  int local_34 [2];
  RECT local_2c;
  int *local_1c;
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_8;
  
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 == '\0') {
    FUN_00403e14("CreateDisabledMask: The source bitmap must be transparent");
  }
  local_10 = (**(code **)(*local_8 + 0x2c))();
  local_14 = (**(code **)(*local_8 + 0x20))();
  uStack_4c = 0x4cd1fa;
  FUN_00411228(0,0,local_10,&local_2c.left,local_14);
  local_18 = (int *)0x0;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_50 = (undefined1 *)0x4cd219;
  local_18 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',extraout_ECX);
  puStack_50 = (undefined1 *)0x4cd227;
  (**(code **)(*local_18 + 0x40))(local_18,local_10);
  puStack_50 = (undefined1 *)0x4cd232;
  (**(code **)(*local_18 + 0x34))(local_18,local_14);
  puStack_50 = (undefined1 *)0x4cd23a;
  pHVar2 = (HPALETTE)(**(code **)(*local_8 + 0x24))();
  puStack_50 = (undefined1 *)0x4cd23f;
  pHVar2 = FUN_00420be8(pHVar2);
  puStack_50 = (undefined1 *)0x4cd249;
  (**(code **)(*local_18 + 0x38))(local_18,pHVar2);
  local_1c = (int *)0x0;
  pcStack_54 = thunk_FUN_004038d4;
  pcStack_58 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_58;
  puStack_50 = &stack0xfffffffc;
  local_1c = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',extraout_ECX_00);
  (**(code **)(*local_1c + 8))(local_1c,local_8);
  (**(code **)(*local_1c + 0x68))(local_1c,1);
  iVar3 = FUN_00421390(local_1c);
  TBrush_set_Color(*(int **)(iVar3 + 0x14),0);
  (**(code **)(*local_1c + 0x40))(local_1c,local_10);
  uVar4 = FUN_00421444((int)local_1c);
  if ((char)uVar4 != '\0') {
    iVar3 = FUN_00421390(local_1c);
    TFont_set_Color(*(int **)(iVar3 + 0xc),0xffffff,extraout_ECX_01);
    FUN_004220ac(local_1c,0);
    iVar3 = FUN_00421390(local_1c);
    TBrush_set_Color(*(int **)(iVar3 + 0x14),0xffffff);
  }
  FUN_004220ac(local_1c,1);
  (**(code **)(*local_18 + 0x3c))(local_18,1);
  uVar5 = FUN_00421474(local_8);
  iVar3 = FUN_00421390(local_18);
  TBrush_set_Color(*(int **)(iVar3 + 0x14),uVar5);
  piVar6 = (int *)FUN_00421390(local_18);
  FUN_0041c548(piVar6,&local_2c);
  uVar4 = 0xffffff;
  FUN_00411210(1,1,local_34);
  piVar6 = local_34;
  piVar7 = (int *)FUN_00421390(local_18);
  FUN_004cd03c(piVar7,piVar6,local_1c,uVar4);
  uVar4 = 0x808080;
  FUN_00411210(0,0,local_34);
  piVar6 = (int *)FUN_00421390(local_18);
  FUN_004cd03c(piVar6,local_34,local_1c,uVar4);
  *in_FS_OFFSET = uVar4;
  pcStack_58 = FUN_004cd38a;
  FUN_00403220(local_1c);
  return;
}


