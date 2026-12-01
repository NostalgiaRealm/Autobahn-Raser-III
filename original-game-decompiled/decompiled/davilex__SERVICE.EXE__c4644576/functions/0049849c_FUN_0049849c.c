
/* ==== FUN_0049849c @ 0049849c ==== 
 * signature: bool __register FUN_0049849c(int param_1)
 * body: 0049849c-004984c1
 */

bool FUN_0049849c(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x30);
  *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 2;
  return (bVar1 & 2) == 0;
}


