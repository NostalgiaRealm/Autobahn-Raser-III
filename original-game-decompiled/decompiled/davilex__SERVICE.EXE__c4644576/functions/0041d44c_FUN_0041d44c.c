
/* ==== FUN_0041d44c @ 0041d44c ==== 
 * signature: undefined __register FUN_0041d44c(void)
 * body: 0041d44c-0041d4e7
 */

void FUN_0041d44c(void)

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
  pcStack_114 = thunk_FUN_0040391c;
  uStack_118 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_118;
  DVar1 = GetLastError();
  if (DVar1 != 0) {
    DVar1 = FormatMessageA(0x1000,(LPCVOID)0x0,DVar1,0x400,local_104,0x100,(va_list *)0x0);
    if (DVar1 != 0) {
      FUN_00404108((int *)&local_108,local_104,0x100);
      piVar2 = FUN_0040cdec((int *)&DAT_004108dc,'\x01',local_108);
      FUN_00403954(piVar2);
      goto LAB_0041d4cf;
    }
  }
  FUN_0041d3f8();
LAB_0041d4cf:
  *in_FS_OFFSET = uStack_118;
  pcStack_110 = FUN_0041d4ef;
  pcStack_114 = (code *)0x41d4e7;
  FUN_00403ed8((int *)&local_108);
  return;
}


