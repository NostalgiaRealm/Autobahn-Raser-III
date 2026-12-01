
/* ==== FUN_0044dea8 @ 0044dea8 ==== 
 * signature: undefined __register FUN_0044dea8(int param_1, int param_2)
 * body: 0044dea8-0044df62
 */

void FUN_0044dea8(int param_1,int param_2)

{
  char *pcVar1;
  LPCSTR pCVar2;
  LPCSTR pCVar3;
  UINT *in_FS_OFFSET;
  undefined1 uVar4;
  undefined1 uVar5;
  UINT UVar6;
  UINT UStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  undefined *local_10c;
  byte local_108 [256];
  undefined *local_8;
  
  puStack_118 = &stack0xfffffffc;
  local_10c = (undefined *)0x0;
  local_8 = (undefined *)0x0;
  pcStack_11c = thunk_FUN_004038d4;
  UStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_120;
  FUN_00403ec8((int *)&local_8,*(int *)(param_2 + 4));
  uVar4 = 0;
  uVar5 = local_8 == (undefined *)0x0;
  if (!(bool)uVar5) {
    pcVar1 = FUN_004096b0(local_8);
    FUN_00403010((char *)local_108,pcVar1);
    FUN_00402dac(local_108,&DAT_0044df70);
    if (!(bool)uVar4 && !(bool)uVar5) {
      FUN_004040b4((int *)&local_8,(undefined4 *)FUN_0044df7c);
    }
  }
  UVar6 = 0x10;
  FUN_0044d73c(param_1,(int *)&local_10c);
  pCVar2 = FUN_00404270(local_10c);
  pCVar3 = FUN_00404270(local_8);
  FUN_0044dd50(param_1,pCVar3,pCVar2,UVar6);
  *in_FS_OFFSET = UVar6;
  pcStack_11c = FUN_0044df6a;
  UStack_120 = 0x44df5a;
  FUN_00403e30((int *)&local_10c);
  UStack_120 = 0x44df62;
  FUN_00403e30((int *)&local_8);
  return;
}


