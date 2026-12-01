
/* ==== FUN_0046180c @ 0046180c ==== 
 * signature: undefined4 __register FUN_0046180c(void)
 * body: 0046180c-00461823
 */

/* WARNING: Removing unreachable block (ram,0x00461817) */

undefined4 FUN_0046180c(void)

{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  return *(undefined4 *)(iVar1 + 8);
}


