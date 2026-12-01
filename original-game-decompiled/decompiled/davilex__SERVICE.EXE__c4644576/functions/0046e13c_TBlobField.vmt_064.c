
/* ==== TBlobField.vmt_064 @ 0046e13c ==== 
 * signature: undefined TBlobField.vmt_064(void)
 * body: 0046e13c-0046e1b2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_064(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *puStack_10;
  undefined *puStack_c;
  undefined1 uStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_10 = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_c = (&PTR_s_Unknown_00520d7c)[*(byte *)(param_1 + 0xd)];
  uStack_8 = 0xb;
  FUN_0040a7a0(FUN_0046e1c8,&puStack_c,0,param_2);
  cVar1 = (**(code **)(*param_1 + 0x7c))();
  if (cVar1 == '\0') {
    FUN_0040936c((undefined *)*param_2,(int *)&puStack_10);
    FUN_00403f2c(param_2,puStack_10);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046e1ba;
  pcStack_20 = (code *)0x46e1b2;
  FUN_00403ed8((int *)&puStack_10);
  return;
}


