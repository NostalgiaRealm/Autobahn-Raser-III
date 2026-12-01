
/* ==== TMenuActionLink.vmt_010 @ 0043f8a8 ==== 
 * signature: undefined TMenuActionLink.vmt_010(void)
 * body: 0043f8a8-0043f8cc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuActionLink_vmt_010
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_1 + 8))();
  if (cVar2 != '\0') {
    iVar1 = param_1[4];
    *(undefined4 *)(iVar1 + 0x74) = param_4;
    *(undefined4 *)(iVar1 + 0x78) = param_5;
  }
  return;
}


