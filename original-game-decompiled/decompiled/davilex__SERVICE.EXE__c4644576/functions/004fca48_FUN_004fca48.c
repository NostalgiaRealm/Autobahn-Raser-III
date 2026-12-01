
/* ==== FUN_004fca48 @ 004fca48 ==== 
 * signature: int * __register FUN_004fca48(void)
 * body: 004fca48-004fca93
 */

int * FUN_004fca48(void)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (DAT_00523acc == (int *)0x0) {
    DAT_00523acc = TDaviKindResource_vmt_02c
                             ((int *)&PTR_TPersistent_vmt_000_004fc99c,'\x01',(int *)0x0);
    FUN_004fcde0(DAT_00523acc);
    piVar1 = FUN_00475ffc(&DAT_00475cd0,extraout_EDX,extraout_ECX);
    FUN_00476138(piVar1,0x4fca38);
  }
  return DAT_00523acc;
}


