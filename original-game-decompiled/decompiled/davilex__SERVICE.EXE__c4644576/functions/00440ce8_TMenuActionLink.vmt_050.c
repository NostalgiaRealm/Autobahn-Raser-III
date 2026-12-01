
/* ==== TMenuActionLink.vmt_050 @ 00440ce8 ==== 
 * signature: undefined TMenuActionLink.vmt_050(void)
 * body: 00440ce8-00440d08
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuActionLink_vmt_050(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x30))();
  if (cVar1 != '\0') {
    FUN_00403f2c((int *)(param_1[6] + 0x4c),param_2);
  }
  return;
}


