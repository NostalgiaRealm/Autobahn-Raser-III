
/* ==== FUN_0046cea8 @ 0046cea8 ==== 
 * signature: undefined __register FUN_0046cea8(int param_1, int param_2, undefined * param_3)
 * body: 0046cea8-0046cfb6
 */

void FUN_0046cea8(int param_1,int param_2,undefined *param_3)

{
  HMODULE hModule;
  HRSRC hResInfo;
  undefined4 uVar1;
  HGLOBAL pvVar2;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar3;
  code *pcStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  byte *local_114;
  undefined *local_110;
  undefined1 local_10c;
  char local_108 [256];
  undefined *local_8;
  
  puStack_124 = &stack0xfffffffc;
  local_114 = (byte *)0x0;
  pcStack_128 = thunk_FUN_004038d4;
  pcStack_12c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_12c;
  local_8 = param_3;
  FUN_00409c18(local_108,param_3,0xff);
  hModule = (HMODULE)FUN_00405f70(param_2);
  hResInfo = FindResourceA(hModule,local_108,(LPCSTR)0xa);
  if (hResInfo == (HRSRC)0x0) {
    local_110 = local_8;
    local_10c = 0xb;
    ppuVar3 = &local_110;
    hModule = (HMODULE)0x0;
    FUN_0046cca0(DAT_0050b8a4,3,(int *)&local_114);
    uVar1 = FUN_0040c95c((int)&DAT_0046cab8,'\x01',local_114,hModule,ppuVar3);
    FUN_0040390c(uVar1);
  }
  else {
    pvVar2 = LoadResource(hModule,hResInfo);
    *(HGLOBAL *)(param_1 + 8) = pvVar2;
    if (*(int *)(param_1 + 8) == 0) {
      local_110 = local_8;
      local_10c = 0xb;
      ppuVar3 = &local_110;
      hModule = (HMODULE)0x0;
      FUN_0046cca0(DAT_0050b8a4,4,(int *)&local_114);
      uVar1 = FUN_0040c95c((int)&DAT_0046cab8,'\x01',local_114,hModule,ppuVar3);
      FUN_0040390c(uVar1);
    }
  }
  *in_FS_OFFSET = hModule;
  pcStack_12c = FUN_0046cfbe;
  FUN_00403e30((int *)&local_114);
  return;
}


