
/* ==== FUN_0047a5b0 @ 0047a5b0 ==== 
 * signature: undefined __register FUN_0047a5b0(int param_1, int param_2)
 * body: 0047a5b0-0047a5e6;0047a61b-0047a6de
 */

void FUN_0047a5b0(int param_1,int param_2)

{
  int *in_FS_OFFSET;
  int iVar1;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_10;
  undefined1 local_c;
  byte *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  switch(*(int *)(param_2 + 0x24)) {
  default:
    iVar1 = 0;
    puStack_20 = &stack0xfffffffc;
    FUN_00406310((undefined4 *)PTR_PTR_0050a6d0,(int *)&local_8);
    local_10 = param_2 + 0xc;
    local_c = 0xd;
    FUN_00463368(local_8,&local_10,0,iVar1);
    break;
  case 1:
    puStack_20 = &stack0xfffffffc;
    FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
    iVar1 = 0x47a654;
    FUN_0047a474(param_1,(int)local_8);
    break;
  case 2:
    iVar1 = 0x47a662;
    puStack_20 = &stack0xfffffffc;
    FUN_0047a210(param_1,(VARIANTARG *)(param_2 + 0xc));
    break;
  case 4:
    iVar1 = 0x47a68c;
    puStack_20 = &stack0xfffffffc;
    FUN_0047a1e8(param_1,(VARIANTARG *)(param_2 + 0xc),0);
    break;
  case 5:
  case 6:
  case 0xc:
    iVar1 = 0x47a627;
    puStack_20 = &stack0xfffffffc;
    FUN_0047a31c(param_1,*(int *)(param_2 + 0x24),(VARIANTARG *)(param_2 + 0xc));
    break;
  case 7:
    iVar1 = 0x47a638;
    puStack_20 = &stack0xfffffffc;
    FUN_0047a2d4(param_1,(VARIANTARG *)(param_2 + 0xc));
    break;
  case 8:
    iVar1 = 0x47a69d;
    puStack_20 = &stack0xfffffffc;
    FUN_0047a184(param_1,(VARIANTARG *)(param_2 + 0xc),*(uint *)(param_2 + 0x28));
    break;
  case 10:
    iVar1 = 0x47a670;
    puStack_20 = &stack0xfffffffc;
    FUN_0047a528(param_1,(VARIANTARG *)(param_2 + 0xc));
    break;
  case 0xb:
    iVar1 = 0x47a67e;
    FUN_0047a26c(param_1,(VARIANTARG *)(param_2 + 0xc));
  }
  *in_FS_OFFSET = iVar1;
  pcStack_24 = FUN_0047a6e6;
  iStack_28 = 0x47a6de;
  FUN_00403e30((int *)&local_8);
  return;
}


