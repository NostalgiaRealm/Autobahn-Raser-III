
/* ==== FUN_00479ebc @ 00479ebc ==== 
 * signature: undefined __register FUN_00479ebc(undefined4 param_1, int param_2)
 * body: 00479ebc-00479f3a
 */

void FUN_00479ebc(undefined4 param_1,int param_2)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iVar2;
  int iStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 local_10;
  undefined1 local_c;
  byte *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  FUN_004050d4((int *)&local_8,(VARIANTARG *)(param_2 + 0xc));
  iVar2 = 0x479ef0;
  iVar1 = FUN_0047aed0(param_1,local_8);
  if ((*(char *)(iVar1 + 0x32) != '\0') && (*(char *)(iVar1 + 0x32) != '\x03')) {
    iVar2 = 0;
    FUN_00406310((undefined4 *)PTR_PTR_0050aa7c,(int *)&local_8);
    local_10 = *(undefined4 *)(iVar1 + 0x28);
    local_c = 0xb;
    FUN_00463368(local_8,&local_10,0,iVar2);
  }
  *in_FS_OFFSET = iVar2;
  pcStack_20 = FUN_00479f42;
  iStack_24 = 0x479f3a;
  FUN_00403e30((int *)&local_8);
  return;
}


