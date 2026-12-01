
/* ==== FUN_00427ca0 @ 00427ca0 ==== 
 * signature: undefined __cdecl FUN_00427ca0(void * param_1, float * param_2)
 * body: 00427ca0-00427d18
 */

void __cdecl FUN_00427ca0(void *param_1,float *param_2)

{
  int iVar1;
  
  if (*(char *)((int)param_2 + 0x19) == '\x01') {
    FUN_00402ef0(param_2,100.0);
  }
  iVar1 = FUN_004dd120(0x46);
  if ((iVar1 != 0) && (DAT_00756700 == 1)) {
    FUN_00458920();
  }
  FUN_00428d80((float)param_1,param_2);
  iVar1 = FUN_004dd120(0x11);
  if (iVar1 != 0) {
    iVar1 = FUN_004dd120(0x20);
    if (iVar1 != 0) {
      iVar1 = FUN_004dd120(0x43);
      if ((iVar1 != 0) && (DAT_00756700 == 1)) {
        FUN_004355e0();
        return;
      }
    }
  }
  return;
}


