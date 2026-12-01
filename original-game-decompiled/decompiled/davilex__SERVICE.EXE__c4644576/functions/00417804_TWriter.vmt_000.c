
/* ==== TWriter.vmt_000 @ 00417804 ==== 
 * signature: undefined TWriter.vmt_000(void)
 * body: 00417804-00417818
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWriter_vmt_000(int param_1,undefined4 param_2)

{
  TFiler_vmt_000(param_1,param_2);
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}


