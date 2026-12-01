
/* ==== TBDEDataSet.vmt_24c @ 0048e23c ==== 
 * signature: undefined4 __register TBDEDataSet.vmt_24c(int param_1)
 * body: 0048e23c-0048e26e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBDEDataSet_vmt_24c(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x1b2) != '\0') {
    if (*(char *)(param_1 + 0x8d) == '\x05') {
      iVar1 = *(int *)(param_1 + 0x54);
    }
    else {
      iVar1 = FUN_00473a14(param_1);
    }
    iVar1 = iVar1 + (uint)*(ushort *)(param_1 + 0x1ec);
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 4));
  }
  return 0;
}


