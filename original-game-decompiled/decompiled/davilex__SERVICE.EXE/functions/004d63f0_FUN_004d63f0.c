
/* ==== FUN_004d63f0 @ 004d63f0 ==== 
 * signature: undefined FUN_004d63f0(void)
 * body: 004d63f0-004d6416
 */

undefined4 FUN_004d63f0(void)

{
  int iVar1;
  HMENU in_stack_00000008;
  
  while( true ) {
    iVar1 = GetMenuItemCount(in_stack_00000008);
    if (iVar1 < 1) break;
    RemoveMenu(in_stack_00000008,0,0x400);
  }
  return 0;
}


