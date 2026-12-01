
/* ==== FUN_004b11a8 @ 004b11a8 ==== 
 * signature: undefined4 __register FUN_004b11a8(void)
 * body: 004b11a8-004b11ed
 */

undefined4 FUN_004b11a8(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004b0d5c(in_stack_00000004,"WSAAsyncGetHostByName");
  if (pcVar1 == (code *)0x0) {
    MessageBeep(0x40);
  }
  uVar2 = (*pcVar1)();
  return uVar2;
}


