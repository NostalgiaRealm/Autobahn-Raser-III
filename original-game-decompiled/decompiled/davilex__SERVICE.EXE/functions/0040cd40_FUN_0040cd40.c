
/* ==== FUN_0040cd40 @ 0040cd40 ==== 
 * signature: undefined FUN_0040cd40(void)
 * body: 0040cd40-0040cd9e
 */

void FUN_0040cd40(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  byte *pbStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  puStack_14 = &stack0xfffffffc;
  pbStack_10 = (byte *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_1c;
  uStack_c = 0;
  uStack_8 = 0xb;
  puVar3 = &uStack_c;
  uVar2 = 0;
  FUN_00406310((undefined4 *)PTR_PTR_0050a610,(int *)&pbStack_10);
  uVar1 = FUN_0040c95c((int)&DAT_00408c18,'\x01',pbStack_10,uVar2,puVar3);
  FUN_0040390c(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_1c = FUN_0040cda6;
  FUN_00403e30((int *)&pbStack_10);
  return;
}


