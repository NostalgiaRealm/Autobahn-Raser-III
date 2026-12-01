
/* ==== TBDEDataSet.vmt_1b4 @ 0048cab8 ==== 
 * signature: undefined TBDEDataSet.vmt_1b4(void)
 * body: 0048cab8-0048cac4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined2 TBDEDataSet_vmt_1b4(int param_1,int param_2)

{
  return CONCAT11((char)(*(ushort *)(param_1 + 0x1ec) >> 8),
                  *(undefined1 *)(param_2 + (uint)*(ushort *)(param_1 + 0x1ec) + 5));
}


