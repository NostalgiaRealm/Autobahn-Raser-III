
/* ==== FUN_0042d31c @ 0042d31c ==== 
 * signature: undefined FUN_0042d31c(void)
 * body: 0042d31c-0042d3bd;0042d3c5-0042d3ca
 */

void FUN_0042d31c(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  HANDLE pvVar3;
  HANDLE pvVar4;
  int *piVar5;
  short sVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x42d330;
  FUN_0042d220(param_1);
  puStack_1c = &UNK_0042d3be;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  uVar2 = EnumClipboardFormats(0);
  sVar6 = (short)uVar2;
  while( true ) {
    if (sVar6 == 0) {
      piVar5 = FUN_0040cf20((int *)&DAT_00408660,'\x01',(undefined4 *)PTR_PTR_00524278);
      FUN_00403954(piVar5);
      *in_FS_OFFSET = uStack_20;
      puStack_18 = (undefined1 *)0x42d3c5;
      puStack_1c = (undefined *)0x42d3bd;
      FUN_0042d1f4(param_1);
      return;
    }
    cVar1 = FUN_0041f1bc(FUN_0041ac30,uVar2);
    if (cVar1 != '\0') break;
    uVar2 = EnumClipboardFormats(uVar2 & 0xffff);
    sVar6 = (short)uVar2;
  }
  pvVar3 = GetClipboardData(uVar2 & 0xffff);
  pvVar4 = GetClipboardData(9);
  FUN_0041f0cc(param_2,uVar2,pvVar3,pvVar4);
  FUN_004039f4();
  return;
}


