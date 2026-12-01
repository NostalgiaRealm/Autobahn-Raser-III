
/* ==== FUN_004efe64 @ 004efe64 ==== 
 * signature: undefined __register FUN_004efe64(void)
 * body: 004efe64-004eff24
 */

void FUN_004efe64(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  byte *local_10;
  int local_c;
  char *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  local_c = 0;
  local_10 = (byte *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0040990c(*(undefined **)(*(int *)(in_stack_00000004 + -0xc) + 4),(int *)&local_8);
  iVar1 = FUN_00404394(":",local_8);
  if (0 < iVar1) {
    iVar2 = FUN_004040ac((int)local_8);
    FUN_004042f0((int *)&local_8,iVar1 + 1,iVar2 - iVar1);
    FUN_004040f8((int *)&local_10,(undefined4 *)local_8,(undefined4 *)&DAT_004eff48);
    FUN_00408e6c(local_10,&local_c);
    FUN_00403ec8((int *)&local_8,local_c);
    iVar1 = FUN_004040ac((int)local_8);
    FUN_00409c18((char *)(in_stack_00000004 + -5),local_8,iVar1);
    GetDriveTypeA((LPCSTR)(in_stack_00000004 + -5));
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004eff2c;
  pcStack_20 = (code *)0x4eff24;
  FUN_00403e54((int *)&local_10,3);
  return;
}


