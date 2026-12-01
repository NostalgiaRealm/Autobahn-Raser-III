
/* ==== FUN_0042c380 @ 0042c380 ==== 
 * signature: undefined FUN_0042c380(void)
 * body: 0042c380-0042c440;0042c448-0042c45d
 */

void FUN_0042c380(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  HANDLE pvVar3;
  HANDLE pvVar4;
  int *piVar5;
  short sVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  puStack_20 = &UNK_0042c45e;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_28 = (undefined1 *)0x42c3a9;
  iStack_8 = param_1;
  FUN_0042c248(param_1);
  puStack_2c = &UNK_0042c441;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  uVar2 = EnumClipboardFormats(0);
  sVar6 = (short)uVar2;
  while( true ) {
    if (sVar6 == 0) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a5dc,(int *)&puStack_c);
      piVar5 = FUN_0040c920((int *)&DAT_0040833c,'\x01',puStack_c);
      FUN_0040390c(piVar5);
      *in_FS_OFFSET = uStack_30;
      puStack_28 = (undefined1 *)0x42c448;
      puStack_2c = (undefined *)0x42c440;
      FUN_0042c21c(iStack_8);
      return;
    }
    cVar1 = FUN_0041eb9c(&PTR_TPicture_vmt_000_0041a524,uVar2);
    if (cVar1 != '\0') break;
    uVar2 = EnumClipboardFormats(uVar2 & 0xffff);
    sVar6 = (short)uVar2;
  }
  pvVar3 = GetClipboardData(uVar2 & 0xffff);
  pvVar4 = GetClipboardData(9);
  FUN_0041ea70(param_2,uVar2,pvVar3,pvVar4);
  FUN_004039ac();
  *in_FS_OFFSET = puStack_28;
  puStack_20 = &UNK_0042c465;
  uStack_24 = 0x42c45d;
  FUN_00403e30((int *)&puStack_c);
  return;
}


