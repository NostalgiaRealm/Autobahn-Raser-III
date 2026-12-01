
/* ==== FUN_0047f5f8 @ 0047f5f8 ==== 
 * signature: undefined __register FUN_0047f5f8(int param_1)
 * body: 0047f5f8-0047f6af
 */

void FUN_0047f5f8(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_FS_OFFSET;
  int iVar3;
  undefined4 *local_10;
  int local_c;
  undefined1 local_5;
  
  local_10 = (undefined4 *)0x0;
  iVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffd8;
  iVar1 = FUN_0047f6c0(param_1);
  while ((byte)(*(char *)(param_1 + 0x44) - 0xcU) < 2) {
    if ((*(byte *)(param_1 + 0x54) & 1) == 0) {
      FUN_004065fc((undefined4 *)PTR_PTR_00524404,(int *)&local_10);
      FUN_004681ec(local_10,0);
    }
    local_5 = (&DAT_0052190c)[*(byte *)(param_1 + 0x44)];
    FUN_0047eb00(param_1);
    local_c = FUN_0047f6c0(param_1);
    iVar2 = FUN_0047d790(*(int *)(param_1 + 4),'\x02',local_5,local_c,iVar1,
                         (VARIANTARG *)PTR_DAT_00524270);
    FUN_00480344(param_1,iVar2);
    iVar3 = local_c;
    FUN_0047fb8c(param_1,iVar2,iVar1,local_c);
    iVar1 = iVar2;
  }
  *in_FS_OFFSET = iVar3;
  FUN_00403ed8((int *)&local_10);
  return;
}


