
/* ==== FUN_004b0ebc @ 004b0ebc ==== 
 * signature: int __register FUN_004b0ebc(void)
 * body: 004b0ebc-004b0f16
 */

int FUN_004b0ebc(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000004;
  char *local_14;
  undefined1 local_10;
  FARPROC local_c;
  
  local_c = GetProcAddress(*(HMODULE *)(in_stack_00000004 + 4),"inet_addr");
  if (local_c == (FARPROC)0x0) {
    local_14 = "inet_addr";
    local_10 = 0xb;
    uVar1 = FUN_0040ca58((int)&DAT_004b0bf4,'\x01',0xdeb2,0,&local_14);
    FUN_0040390c(uVar1);
  }
  iVar2 = (*local_c)();
  return iVar2;
}


