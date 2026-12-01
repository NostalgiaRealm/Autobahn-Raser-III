
/* ==== FUN_0043b9dc @ 0043b9dc ==== 
 * signature: undefined FUN_0043b9dc(void)
 * body: 0043b9dc-0043bac8
 */

void FUN_0043b9dc(void)

{
  byte *pbVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  byte abStack_38 [32];
  DWORD DStack_18;
  undefined1 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  DWORD DStack_8;
  undefined1 uStack_4;
  
  uVar2 = 0;
  DStack_18 = GetCurrentProcessId();
  uStack_14 = 0;
  pbVar1 = FUN_0040a254(abStack_38,&UNK_0043bacc,&DStack_18,uVar2);
  DAT_0050b738 = GlobalAddAtomA((LPCSTR)pbVar1);
  uVar2 = 1;
  uStack_10 = *(undefined4 *)PTR_DAT_0050a7f0;
  uStack_c = 0;
  DStack_8 = GetCurrentThreadId();
  uStack_4 = 0;
  pbVar1 = FUN_0040a254(abStack_38,(byte *)"ControlOfs%.8X%.8X",&uStack_10,uVar2);
  DAT_0050b73a = GlobalAddAtomA((LPCSTR)pbVar1);
  DAT_0050b76c = FUN_00412258((int *)&DAT_004103f0,'\x01',extraout_ECX);
  FUN_0043b5f8();
  DAT_0050b72c = FUN_0043b430((int *)&UNK_0042e734,'\x01',extraout_ECX_00);
  uVar2 = TScreen_vmt_02c(&PTR_TPersistent_vmt_000_00444d30,1,0);
  *(undefined4 *)PTR_DAT_0050aa5c = uVar2;
  uVar2 = TApplication_vmt_02c(&PTR_TPersistent_vmt_000_00444e08,1,0);
  *(undefined4 *)PTR_DAT_0050a880 = uVar2;
  FUN_004451d0();
  FUN_0044e0d0(*(int *)PTR_DAT_0050a880,'\x01');
  FUN_0041173c(&UNK_0042c908,&UNK_0042e9f8,&UNK_0042e9e8);
  return;
}


