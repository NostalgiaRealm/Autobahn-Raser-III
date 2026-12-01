
/* ==== FUN_0047dca4 @ 0047dca4 ==== 
 * signature: undefined __register FUN_0047dca4(int param_1, int param_2)
 * body: 0047dca4-0047dce5;0047dd2e-0047ddf6
 */

void FUN_0047dca4(int param_1,int param_2)

{
  int *in_FS_OFFSET;
  int iVar1;
  int iStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  undefined1 local_10;
  int local_c;
  int local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_c = 0;
  local_8 = 0;
  pcStack_28 = thunk_FUN_0040391c;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  switch(*(byte *)(param_2 + 0x20)) {
  default:
    iVar1 = 0;
    puStack_24 = &stack0xfffffffc;
    FUN_004065fc((undefined4 *)PTR_PTR_00524360,&local_c);
    local_14 = param_2 + 8;
    local_10 = 0xd;
    FUN_00468298(local_c,&local_14,0,iVar1);
    break;
  case 1:
  case 0x17:
  case 0x18:
  case 0x23:
    puStack_24 = &stack0xfffffffc;
    FUN_00405228(&local_8,(VARIANTARG *)(param_2 + 8));
    iVar1 = 0x47dd67;
    FUN_0047db70(param_1,local_8);
    break;
  case 2:
  case 3:
  case 4:
  case 0xe:
    iVar1 = 0x47dd3a;
    puStack_24 = &stack0xfffffffc;
    FUN_0047da10(param_1,*(byte *)(param_2 + 0x20),(VARIANTARG *)(param_2 + 8));
    break;
  case 5:
    iVar1 = 0x47dd9f;
    puStack_24 = &stack0xfffffffc;
    FUN_0047d8e8(param_1,(VARIANTARG *)(param_2 + 8),0);
    break;
  case 6:
  case 7:
    iVar1 = 0x47dd4b;
    puStack_24 = &stack0xfffffffc;
    FUN_0047d9cc(param_1,(VARIANTARG *)(param_2 + 8));
    break;
  case 8:
    iVar1 = 0x47ddb0;
    puStack_24 = &stack0xfffffffc;
    FUN_0047d884(param_1,(VARIANTARG *)(param_2 + 8),*(uint *)(param_2 + 0x24));
    break;
  case 9:
    iVar1 = 0x47dd75;
    puStack_24 = &stack0xfffffffc;
    FUN_0047d910(param_1,(VARIANTARG *)(param_2 + 8));
    break;
  case 10:
    iVar1 = 0x47dd83;
    puStack_24 = &stack0xfffffffc;
    FUN_0047dc20(param_1,(VARIANTARG *)(param_2 + 8));
    break;
  case 0xb:
    iVar1 = 0x47dd91;
    FUN_0047d968(param_1,(VARIANTARG *)(param_2 + 8));
  }
  *in_FS_OFFSET = iVar1;
  pcStack_28 = FUN_0047ddfe;
  iStack_2c = 0x47ddf6;
  FUN_00403efc(&local_c,2);
  return;
}


