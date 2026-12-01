
/* ==== FUN_0043cd18 @ 0043cd18 ==== 
 * signature: undefined __register FUN_0043cd18(void)
 * body: 0043cd18-0043ce02
 */

void FUN_0043cd18(void)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  byte local_38 [32];
  DWORD local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  DWORD local_8;
  undefined1 local_4;
  
  uVar3 = 0;
  local_18 = GetCurrentProcessId();
  local_14 = 0;
  pbVar1 = FUN_0040a738(local_38,(byte *)"Delphi%.8X",&local_18,uVar3);
  DAT_00525758 = GlobalAddAtomA((LPCSTR)pbVar1);
  uVar3 = 1;
  local_10 = DAT_005254dc;
  local_c = 0;
  local_8 = GetCurrentThreadId();
  local_4 = 0;
  pbVar1 = FUN_0040a738(local_38,(byte *)"ControlOfs%.8X%.8X",&local_10,uVar3);
  DAT_0052575a = GlobalAddAtomA((LPCSTR)pbVar1);
  DAT_0052578c = FUN_00412828((int *)&DAT_004109fc,'\x01',extraout_ECX);
  FUN_0043c930();
  DAT_0052574c = FUN_0043c758((int *)FUN_0042f6f0,'\x01',extraout_ECX_00);
  piVar2 = TScreen_vmt_02c((int *)&PTR_TPersistent_vmt_000_00447b54,'\x01',(int *)0x0);
  *(int **)PTR_DAT_005246ec = piVar2;
  piVar2 = TApplication_vmt_02c((int *)&PTR_TPersistent_vmt_000_00447c2c,'\x01',(int *)0x0);
  *(int **)PTR_DAT_00524514 = piVar2;
  FUN_0044800c();
  FUN_00450d64(*(int *)PTR_DAT_00524514,'\x01');
  FUN_00411d14((int)&DAT_0042d868,0x42f9b4,0x42f9a4);
  return;
}


