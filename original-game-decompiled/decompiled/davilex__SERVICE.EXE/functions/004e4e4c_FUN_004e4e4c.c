
/* ==== FUN_004e4e4c @ 004e4e4c ==== 
 * signature: int * __register FUN_004e4e4c(void)
 * body: 004e4e4c-004e4e83
 */

int * FUN_004e4e4c(void)

{
  if (DAT_00509d6c == (int *)0x0) {
    DAT_00509d6c = TDaviKindResource_vmt_02c
                             ((int *)&PTR_TPersistent_vmt_000_004e4db0,'\x01',(int *)0x0);
    FUN_004e51d0(DAT_00509d6c);
  }
  return DAT_00509d6c;
}


