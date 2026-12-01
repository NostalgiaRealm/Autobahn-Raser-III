
/* ==== FUN_004169ec @ 004169ec ==== 
 * signature: undefined __register FUN_004169ec(int param_1, int * param_2)
 * body: 004169ec-00416a4a
 */

void FUN_004169ec(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_14;
  undefined1 local_10;
  int local_c;
  undefined1 local_8;
  
  iVar2 = 0;
  FUN_00403e30(param_2);
  if (DAT_0050b618 != (code *)0x0) {
    FUN_00403ec8(param_2,param_1);
    while( true ) {
      iVar1 = (*DAT_0050b618)(*param_2);
      if (iVar1 == 0) break;
      iVar2 = iVar2 + 1;
      local_10 = 0xb;
      local_8 = 0;
      local_14 = param_1;
      local_c = iVar2;
      FUN_0040a2bc((byte *)"%s_%d",&local_14,1,param_2);
    }
  }
  return;
}


