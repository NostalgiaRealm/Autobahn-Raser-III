
/* ==== TDataSet.vmt_144 @ 00473ab4 ==== 
 * signature: int __register TDataSet.vmt_144(int * param_1)
 * body: 00473ab4-00473ad7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TDataSet_vmt_144(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    if (param_1[0x10] <= param_1[0x11]) {
      return iVar2;
    }
    cVar1 = (**(code **)(*param_1 + 0x148))();
    if (cVar1 == '\0') break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


