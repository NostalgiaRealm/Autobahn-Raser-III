
/* ==== FUN_0048396c @ 0048396c ==== 
 * signature: LPSTR __register FUN_0048396c(void)
 * body: 0048396c-00483982
 */

LPSTR FUN_0048396c(void)

{
  DWORD in_stack_00000004;
  LPSTR in_stack_00000008;
  
  GetCurrentDirectoryA(in_stack_00000004,in_stack_00000008);
  return in_stack_00000008;
}


