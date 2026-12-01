
/* ==== FUN_004c9940 @ 004c9940 ==== 
 * signature: undefined4 __register FUN_004c9940(void)
 * body: 004c9940-004c9964
 */

undefined4 FUN_004c9940(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004c9604(in_stack_00000004,"WSAGetLastError");
  uVar2 = (*pcVar1)();
  return uVar2;
}


