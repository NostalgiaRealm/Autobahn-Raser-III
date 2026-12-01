
/* ==== FUN_00450b3c @ 00450b3c ==== 
 * signature: undefined __register FUN_00450b3c(int param_1, int param_2)
 * body: 00450b3c-00450bf6
 */

void FUN_00450b3c(int param_1,int param_2)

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
  pcStack_11c = thunk_FUN_0040391c;
  UStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_120;
  FUN_00403f70((int *)&local_8,*(int *)(param_2 + 4));
  uVar4 = 0;
  uVar5 = local_8 == (undefined *)0x0;
  if (!(bool)uVar5) {
    pcVar1 = FUN_00409aa0(local_8);
    FUN_00402fb0((char *)local_108,pcVar1);
    FUN_00402d4c(local_108,&DAT_00450c04);
    if (!(bool)uVar4 && !(bool)uVar5) {
      FUN_0040417c((int *)&local_8,(undefined4 *)FUN_00450c10);
    }
  }
  UVar6 = 0x10;
  FUN_004503b0(param_1,(int *)&local_10c);
  pCVar2 = FUN_00404338(local_10c);
  pCVar3 = FUN_00404338(local_8);
  FUN_004509e4(param_1,pCVar3,pCVar2,UVar6);
  *in_FS_OFFSET = UVar6;
  pcStack_11c = FUN_00450bfe;
  UStack_120 = 0x450bee;
  FUN_00403ed8((int *)&local_10c);
  UStack_120 = 0x450bf6;
  FUN_00403ed8((int *)&local_8);
  return;
}


