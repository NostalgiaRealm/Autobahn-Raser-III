
/* ==== FUN_0047be88 @ 0047be88 ==== 
 * signature: undefined __register FUN_0047be88(int param_1)
 * body: 0047be88-0047bf40
 */

void FUN_0047be88(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_FS_OFFSET;
  int iVar3;
  undefined4 *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = (undefined4 *)0x0;
  iVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffd8;
  iVar1 = FUN_0047bf54(param_1);
  while ((byte)(*(char *)(param_1 + 0x20) - 0xeU) < 2) {
    if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a76c,(int *)&local_10);
      FUN_004632bc(local_10,0);
    }
    local_8 = *(undefined4 *)(&DAT_005094ac + (uint)*(byte *)(param_1 + 0x20) * 4);
    FUN_0047b360(param_1);
    local_c = FUN_0047bf54(param_1);
    iVar2 = FUN_0047a090(*(int *)(param_1 + 4),'\x02',local_8,local_c,iVar1,
                         (VARIANTARG *)PTR_DAT_0050a5d0);
    FUN_0047cad4(param_1,iVar2);
    iVar3 = local_c;
    FUN_0047c318(param_1,iVar2,iVar1,local_c);
    iVar1 = iVar2;
  }
  *in_FS_OFFSET = iVar3;
  FUN_00403e30((int *)&local_10);
  return;
}


