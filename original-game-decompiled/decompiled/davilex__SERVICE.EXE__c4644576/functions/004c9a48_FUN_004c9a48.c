
/* ==== FUN_004c9a48 @ 004c9a48 ==== 
 * signature: undefined4 __register FUN_004c9a48(void)
 * body: 004c9a48-004c9a8d
 */

undefined4 FUN_004c9a48(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004c9604(in_stack_00000004,"WSAAsyncGetHostByName");
  if (pcVar1 == (code *)0x0) {
    MessageBeep(0x40);
  }
  uVar2 = (*pcVar1)();
  return uVar2;
}


