
/* ==== FUN_0059a5ef @ 0059a5ef ==== 
 * signature: undefined4 * __stdcall FUN_0059a5ef(void)
 * body: 0059a5ef-0059a64b
 */

undefined4 * FUN_0059a5ef(void)

{
  undefined4 *this;
  undefined1 uVar1;
  int iVar2;
  undefined4 *this_00;
  int unaff_EBP;
  
  FUN_005ab01c();
  iVar2 = *(int *)(unaff_EBP + 8);
  *(undefined4 **)(unaff_EBP + -0x10) = this_00;
  FUN_005a7f50(this_00,iVar2);
  uVar1 = *(undefined1 *)(iVar2 + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  this = this_00 + 3;
  *(undefined1 *)this = uVar1;
  FUN_00402930(this,'\0');
  FUN_00409410(this,(void *)(iVar2 + 0xc),0,0xffffffff);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *this_00 = &PTR_FUN_005cc668;
  return this_00;
}


