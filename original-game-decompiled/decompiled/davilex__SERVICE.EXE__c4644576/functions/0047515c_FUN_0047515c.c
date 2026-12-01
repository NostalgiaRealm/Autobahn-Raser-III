
/* ==== FUN_0047515c @ 0047515c ==== 
 * signature: undefined __register FUN_0047515c(int param_1, int param_2, undefined * param_3)
 * body: 0047515c-0047528e
 */

void FUN_0047515c(int param_1,int param_2,undefined *param_3)

{
  HMODULE pHVar1;
  HMODULE hModule;
  HRSRC hResInfo;
  undefined4 uVar2;
  HGLOBAL pvVar3;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar4;
  LPCSTR lpName;
  code *pcStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  int local_118;
  int local_114;
  undefined *local_110;
  undefined1 local_10c;
  char local_108 [256];
  undefined *local_8;
  
  puStack_128 = &stack0xfffffffc;
  local_118 = 0;
  local_114 = 0;
  pcStack_12c = thunk_FUN_0040391c;
  pcStack_130 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_130;
  local_8 = param_3;
  FUN_0040a0fc(local_108,param_3,0xff);
  hModule = (HMODULE)FUN_00406084(param_2);
  lpName = local_108;
  hResInfo = FindResourceA(hModule,lpName,(LPCSTR)0xa);
  pHVar1 = DAT_005254dc;
  if (hResInfo == (HRSRC)0x0) {
    lpName = local_108;
    hResInfo = FindResourceA(DAT_005254dc,lpName,(LPCSTR)0xa);
    hModule = pHVar1;
    if (hResInfo == (HRSRC)0x0) {
      local_110 = local_8;
      local_10c = 0xb;
      ppuVar4 = &local_110;
      lpName = (LPCSTR)0x0;
      FUN_00474f54(DAT_005258d0,3,&local_114);
      uVar2 = FUN_0040ce28((int)&DAT_00474e38,'\x01',local_114,lpName,ppuVar4);
      FUN_00403954(uVar2);
    }
  }
  pvVar3 = LoadResource(hModule,hResInfo);
  *(HGLOBAL *)(param_1 + 8) = pvVar3;
  if (*(int *)(param_1 + 8) == 0) {
    local_110 = local_8;
    local_10c = 0xb;
    ppuVar4 = &local_110;
    uVar2 = 0;
    FUN_00474f54(DAT_005258d0,4,&local_118);
    uVar2 = FUN_0040ce28((int)&DAT_00474e38,'\x01',local_118,uVar2,ppuVar4);
    FUN_00403954(uVar2);
  }
  *in_FS_OFFSET = lpName;
  pcStack_130 = FUN_00475296;
  FUN_00403efc(&local_118,2);
  return;
}


