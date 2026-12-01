
/* ==== FUN_004f34cc @ 004f34cc ==== 
 * signature: undefined FUN_004f34cc(void)
 * body: 004f34cc-004f352e
 */

void FUN_004f34cc(undefined4 *param_1,int param_2,int param_3)

{
  int *in_FS_OFFSET;
  int iVar1;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  puStack_14 = (undefined1 *)0x4f34e3;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328(param_2);
  pcStack_18 = thunk_FUN_0040391c;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_004f3410(puStack_8,iStack_c,iStack_10);
  iVar1 = iStack_10;
  FUN_004f1340(0x4f3550,0x4f3544,puStack_8,iStack_10,iStack_c);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_004f3536;
  FUN_00403ed8(&iStack_c);
  return;
}


