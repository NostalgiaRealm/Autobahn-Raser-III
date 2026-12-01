
/* ==== FUN_0041cedc @ 0041cedc ==== 
 * signature: undefined __register FUN_0041cedc(void)
 * body: 0041cedc-0041cf77
 */

void FUN_0041cedc(void)

{
  DWORD DVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_118;
  code *pcStack_114;
  code *pcStack_110;
  undefined4 *local_108;
  CHAR local_104 [256];
  
  pcStack_110 = (code *)&stack0xfffffffc;
  local_108 = (undefined4 *)0x0;
  pcStack_114 = thunk_FUN_004038d4;
  uStack_118 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_118;
  DVar1 = GetLastError();
  if (DVar1 != 0) {
    DVar1 = FormatMessageA(0x1000,(LPCVOID)0x0,DVar1,0x400,local_104,0x100,(va_list *)0x0);
    if (DVar1 != 0) {
      FUN_0040405c((int *)&local_108,local_104,0x100);
      piVar2 = FUN_0040c920((int *)&DAT_004102d0,'\x01',local_108);
      FUN_0040390c(piVar2);
      goto LAB_0041cf5f;
    }
  }
  FUN_0041ce88();
LAB_0041cf5f:
  *in_FS_OFFSET = uStack_118;
  pcStack_110 = FUN_0041cf7f;
  pcStack_114 = (code *)0x41cf77;
  FUN_00403e30((int *)&local_108);
  return;
}


