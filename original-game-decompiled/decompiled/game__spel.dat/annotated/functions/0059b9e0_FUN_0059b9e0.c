
/* ==== FUN_0059b9e0 @ 0059b9e0 ==== 
 * signature: undefined __stdcall FUN_0059b9e0(void)
 * body: 0059b9e0-0059ba54
 */

void FUN_0059b9e0(void)

{
  int iVar1;
  uint *puVar2;
  void *this;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(void **)(unaff_EBP + -0x10) = this;
  iVar1 = *(int *)((int)this + 0x28);
  *(undefined4 *)(unaff_EBP + -4) = 2;
  if (iVar1 != 0) {
    puVar2 = *(uint **)((int)this + 0x24);
    if (puVar2 == (uint *)0x0) {
      puVar2 = (uint *)&DAT_005c9368;
    }
    FUN_005ab76c(0,puVar2);
  }
  FUN_00402930((void *)((int)this + 0x30),'\x01');
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_00402930((void *)((int)this + 0x20),'\x01');
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00402930((void *)((int)this + 0x10),'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00402930(this,'\x01');
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


