
/* ==== TDataSet.vmt_0e4 @ 0046bcac ==== 
 * signature: int __register TDataSet.vmt_0e4(int * param_1)
 * body: 0046bcac-0046bccf
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TDataSet_vmt_0e4(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    if (param_1[0x10] <= param_1[0x11]) {
      return iVar2;
    }
    cVar1 = (**(code **)(*param_1 + 0xe8))();
    if (cVar1 == '\0') break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


