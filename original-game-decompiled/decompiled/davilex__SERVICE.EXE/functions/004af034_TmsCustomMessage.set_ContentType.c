
/* ==== TmsCustomMessage.set_ContentType @ 004af034 ==== 
 * signature: undefined TmsCustomMessage.set_ContentType(void)
 * body: 004af034-004af0c4
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TmsCustomMessage_set_ContentType(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  undefined *puStack_120;
  undefined1 *puStack_11c;
  byte *pbStack_110;
  undefined4 *puStack_10c;
  byte abStack_108 [256];
  int iStack_8;
  
  puStack_11c = &stack0xfffffffc;
  puStack_10c = (undefined4 *)0x0;
  pbStack_110 = (byte *)0x0;
  iVar1 = *param_2 + 1;
  pbVar2 = abStack_108;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pbVar2 = *param_2;
    param_2 = param_2 + 1;
    pbVar2 = pbVar2 + 1;
  }
  puStack_120 = &UNK_004af0c5;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  iStack_8 = param_1;
  FUN_00404050((int *)&pbStack_110,abStack_108);
  FUN_00408ea8(pbStack_110,(int *)&puStack_10c);
  FUN_00404088((undefined1 *)(iStack_8 + 0x138),puStack_10c,0xff);
  *in_FS_OFFSET = uStack_124;
  puStack_11c = &UNK_004af0cc;
  puStack_120 = (undefined *)0x4af0c4;
  FUN_00403e54((int *)&pbStack_110,2);
  return;
}


