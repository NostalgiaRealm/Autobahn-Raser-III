
/* ==== FUN_00461b18 @ 00461b18 ==== 
 * signature: undefined __register FUN_00461b18(undefined4 * param_1)
 * body: 00461b18-00461b2f
 */

/* WARNING: Removing unreachable block (ram,0x00461b21) */

void FUN_00461b18(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)cpuid_Version_info(1);
  uVar4 = puVar1[1];
  uVar3 = puVar1[2];
  uVar2 = puVar1[3];
  *param_1 = *puVar1;
  param_1[1] = uVar4;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}


