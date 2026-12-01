
/* ==== FUN_00599cae @ 00599cae ==== 
 * signature: undefined __stdcall FUN_00599cae(undefined4 * param_1)
 * body: 00599cae-00599ce4
 */

void FUN_00599cae(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_1c [6];
  
  local_1c[0] = 0xffffffff;
  local_1c[2] = 0;
  local_1c[3] = 0;
  local_1c[4] = DAT_007aae18;
  puVar2 = local_1c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


