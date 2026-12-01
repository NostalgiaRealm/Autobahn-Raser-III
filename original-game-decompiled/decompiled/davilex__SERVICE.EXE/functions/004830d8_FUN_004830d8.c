
/* ==== FUN_004830d8 @ 004830d8 ==== 
 * signature: bool __register FUN_004830d8(int * param_1, int * param_2)
 * body: 004830d8-004830f5;00483122-004831cf
 */

bool FUN_004830d8(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  
  switch(*(undefined1 *)((int)param_1 + 0x8d)) {
  default:
    *param_2 = 0;
    break;
  case 1:
    bVar1 = FUN_0046bd20((int)param_1);
    if (bVar1) {
      *param_2 = 0;
    }
    else {
      iVar2 = FUN_0046bc34((int)param_1);
      *param_2 = iVar2;
    }
    break;
  case 2:
  case 3:
    iVar2 = FUN_0046bc34((int)param_1);
    *param_2 = iVar2;
    break;
  case 4:
    *param_2 = param_1[0x6f] + 8;
    break;
  case 5:
    *param_2 = param_1[0x15];
    break;
  case 6:
    *param_2 = param_1[0x5c];
    break;
  case 7:
    if (*(char *)((int)param_1 + 0x197) == '\0') {
      iVar2 = FUN_0046bc34((int)param_1);
      *param_2 = iVar2;
    }
    else {
      *param_2 = *(int *)(param_1[0x67] + 8);
    }
    break;
  case 8:
    if (*(char *)((int)param_1 + 0x197) == '\0') {
      bVar1 = FUN_00482f60(param_1);
      *param_2 = CONCAT31(extraout_var,bVar1);
    }
    else {
      *param_2 = *(int *)(param_1[0x67] + 0xc);
    }
    break;
  case 10:
    *param_2 = (uint)*(ushort *)(param_1 + 0x73) * param_1[0x77] + param_1[0x7a];
  }
  return *param_2 != 0;
}


