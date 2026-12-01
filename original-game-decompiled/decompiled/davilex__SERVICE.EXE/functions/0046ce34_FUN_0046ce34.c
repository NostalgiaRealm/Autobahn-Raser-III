
/* ==== FUN_0046ce34 @ 0046ce34 ==== 
 * signature: undefined __register FUN_0046ce34(int param_1)
 * body: 0046ce34-0046ce98
 */

void FUN_0046ce34(int param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pvVar1 = LockResource(*(HGLOBAL *)(param_1 + 8));
  *(LPVOID *)(param_1 + 0xc) = pvVar1;
  if (pvVar1 == (LPVOID)0x0) {
    FUN_0046cca0(DAT_0050b8a4,2,(int *)&local_8);
    piVar2 = FUN_0040c920((int *)&DAT_0046cab8,'\x01',local_8);
    FUN_0040390c(piVar2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046cea0;
  pcStack_18 = (code *)0x46ce98;
  FUN_00403e30((int *)&local_8);
  return;
}


