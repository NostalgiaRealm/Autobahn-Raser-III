
/* ==== FUN_00479050 @ 00479050 ==== 
 * signature: LPSTR __register FUN_00479050(void)
 * body: 00479050-00479066
 */

LPSTR FUN_00479050(void)

{
  DWORD in_stack_00000004;
  LPSTR in_stack_00000008;
  
  GetCurrentDirectoryA(in_stack_00000004,in_stack_00000008);
  return in_stack_00000008;
}


