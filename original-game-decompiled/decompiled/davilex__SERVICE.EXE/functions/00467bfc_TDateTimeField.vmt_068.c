
/* ==== TDateTimeField.vmt_068 @ 00467bfc ==== 
 * signature: undefined TDateTimeField.vmt_068(void)
 * body: 00467bfc-00467c0f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TDateTimeField_vmt_068(int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 100))();
  return (uVar1 & 0xffff) * 2 + 2;
}


