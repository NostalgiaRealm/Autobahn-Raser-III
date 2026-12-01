
/* ==== FUN_004f9860 @ 004f9860 ==== 
 * signature: uint __fastcall FUN_004f9860(int * param_1)
 * body: 004f9860-004f987f
 */

uint __fastcall FUN_004f9860(int *param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = *(byte **)param_1[7];
  if ((pbVar1 != (byte *)0x0) && (pbVar1 < pbVar1 + *(int *)param_1[0xb])) {
    return (uint)*pbVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x004f987d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*param_1 + 0x10))();
  return uVar2;
}


