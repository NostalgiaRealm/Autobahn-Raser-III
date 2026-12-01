
/* ==== FUN_004091d4 @ 004091d4 ==== 
 * signature: undefined FUN_004091d4(void)
 * body: 004091d4-00409232
 */

void FUN_004091d4(void)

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
  pcStack_18 = thunk_FUN_00402e18;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_1c;
  uStack_c = 0;
  uStack_8 = 0xb;
  puVar3 = &uStack_c;
  uVar2 = 0;
  FUN_00404738((undefined4 *)PTR_PTR_0041035c,(int *)&pbStack_10);
  uVar1 = FUN_00408f48((int)&DAT_004061f0,'\x01',pbStack_10,uVar2,puVar3);
  FUN_00402e50(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_1c = FUN_0040923a;
  FUN_00403358((int *)&pbStack_10);
  return;
}


