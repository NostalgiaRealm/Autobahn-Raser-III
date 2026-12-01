
/* ==== FUN_004c975c @ 004c975c ==== 
 * signature: int __register FUN_004c975c(void)
 * body: 004c975c-004c97b6
 */

int FUN_004c975c(void)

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
    uVar1 = FUN_0040cf5c((int)&DAT_004c94a4,'\x01',0xdeb2,0,&local_14);
    FUN_00403954(uVar1);
  }
  iVar2 = (*local_c)();
  return iVar2;
}


