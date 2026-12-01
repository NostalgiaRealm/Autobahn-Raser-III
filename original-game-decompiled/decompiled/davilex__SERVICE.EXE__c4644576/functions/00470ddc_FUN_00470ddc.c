
/* ==== FUN_00470ddc @ 00470ddc ==== 
 * signature: undefined __register FUN_00470ddc(int param_1, int * param_2, VARIANTARG * param_3)
 * body: 00470ddc-00470e53
 */

void FUN_00470ddc(int param_1,int *param_2,VARIANTARG *param_3)

{
  bool bVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    if (((char)param_2[0xd] == '\x01') && ((char)param_2[0x34] != '\0')) {
      TParam_set_DataType(param_1,0x17);
    }
    else if (((char)param_2[0xd] == '\x10') &&
            (iVar2 = (**(code **)(*param_2 + 0x80))(), 0xff < iVar2)) {
      TParam_set_DataType(param_1,1);
    }
    else {
      TParam_set_DataType(param_1,*(byte *)(param_2 + 0xd));
    }
    bVar1 = FUN_004057b0((short *)param_3);
    if (bVar1) {
      FUN_00470ebc(param_1);
    }
    else {
      TParam_set_Value(param_1,param_3);
    }
    *(undefined1 *)(param_1 + 0x31) = 1;
    return;
  }
  return;
}


