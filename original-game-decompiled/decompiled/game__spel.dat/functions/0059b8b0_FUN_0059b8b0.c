
/* ==== FUN_0059b8b0 @ 0059b8b0 ==== 
 * signature: undefined1 * __stdcall FUN_0059b8b0(void)
 * body: 0059b8b0-0059b968
 */

undefined1 * FUN_0059b8b0(void)

{
  undefined1 *this;
  uint *puVar1;
  size_t sVar2;
  undefined1 *this_00;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined1 **)(unaff_EBP + -0x14) = this_00;
  *this_00 = *(undefined1 *)(unaff_EBP + 0xb);
  FUN_00402930(this_00,'\0');
  *(undefined4 *)(unaff_EBP + -4) = 0;
  this_00[0x10] = *(undefined1 *)(unaff_EBP + 0xb);
  FUN_00402930(this_00 + 0x10,'\0');
  this = this_00 + 0x20;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *this = *(undefined1 *)(unaff_EBP + 0xb);
  FUN_00402930(this,'\0');
  *(undefined1 *)(unaff_EBP + -4) = 2;
  this_00[0x30] = *(undefined1 *)(unaff_EBP + 0xb);
  FUN_00402930(this_00 + 0x30,'\0');
  *(undefined1 *)(unaff_EBP + -4) = 3;
  puVar1 = FUN_005ab76c(0,(uint *)0x0);
  *(uint **)(unaff_EBP + -0x10) = puVar1;
  sVar2 = _strlen((char *)puVar1);
  FUN_00402980(this,*(undefined4 **)(unaff_EBP + -0x10),sVar2);
  if (*(int *)(unaff_EBP + 8) != 0) {
    puVar1 = FUN_005ab76c(0,*(uint **)(unaff_EBP + 8));
    if (puVar1 != (uint *)0x0) goto LAB_0059b945;
  }
  puVar1 = (uint *)&DAT_00610440;
LAB_0059b945:
  sVar2 = _strlen((char *)puVar1);
  FUN_00402980(this_00 + 0x30,puVar1,sVar2);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return this_00;
}


