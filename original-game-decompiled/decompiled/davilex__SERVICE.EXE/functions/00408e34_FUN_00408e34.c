
/* ==== FUN_00408e34 @ 00408e34 ==== 
 * signature: undefined __register FUN_00408e34(undefined4 param_1)
 * body: 00408e34-00408e68
 */

void FUN_00408e34(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402804(0xc);
  *puVar1 = DAT_0050718c;
  puVar1[1] = *(undefined4 *)PTR_DAT_0050a4f4;
  puVar1[2] = param_1;
  DAT_0050718c = puVar1;
  *(code **)PTR_DAT_0050a4f4 = FUN_00408e08;
  return;
}


