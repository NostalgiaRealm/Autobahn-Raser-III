
/* ==== FUN_0045e6fc @ 0045e6fc ==== 
 * signature: undefined4 __register FUN_0045e6fc(void)
 * body: 0045e6fc-0045e713
 */

/* WARNING: Removing unreachable block (ram,0x0045e707) */

undefined4 FUN_0045e6fc(void)

{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  return *(undefined4 *)(iVar1 + 8);
}


