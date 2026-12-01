
/* ==== TPageControl.vmt_0c0 @ 0049cd3c ==== 
 * signature: undefined TPageControl.vmt_0c0(void)
 * body: 0049cd3c-0049cd69
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TPageControl_vmt_0c0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0x232) != 0) {
    uVar1 = TCustomTabControl_vmt_0c0(param_1,param_2);
    return uVar1;
  }
  iVar2 = FUN_0049cdbc(param_1,param_2);
  return *(undefined4 *)(iVar2 + 0x1ec);
}


