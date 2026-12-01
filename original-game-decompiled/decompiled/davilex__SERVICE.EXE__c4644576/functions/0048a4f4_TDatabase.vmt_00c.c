
/* ==== TDatabase.vmt_00c @ 0048a4f4 ==== 
 * signature: undefined TDatabase.vmt_00c(void)
 * body: 0048a4f4-0048a50e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDatabase_vmt_00c(int *param_1)

{
  TCustomConnection_vmt_00c(param_1);
  if (*(char *)((int)param_1 + 0x31) == '\0') {
    FUN_0048a1d4(param_1,'\0');
  }
  return;
}


