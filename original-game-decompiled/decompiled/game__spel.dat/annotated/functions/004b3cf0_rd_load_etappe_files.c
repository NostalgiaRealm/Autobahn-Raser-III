
/* ==== rd_load_etappe_files @ 004b3cf0 ==== 
 * signature: undefined __fastcall rd_load_etappe_files(void * param_1)
 * body: 004b3cf0-004b3dc0
 * note: ANALYST: Loads .cmp, .dmp, .pmp with .rmp, then .omp. [confidence: confirmed] [evidence: extension strings pushed in this order; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004ae490 by function start, exact]
 */

/* ANALYST: Loads .cmp, .dmp, .pmp with .rmp, then .omp. [confidence: confirmed] [evidence:
   extension strings pushed in this order; string re-checked in Autobahn strings.csv references
   2026-12-01; carried over from A2 Racer 4 0x004ae490 by function start, exact] */

void __fastcall rd_load_etappe_files(void *param_1)

{
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  FUN_005a7df9(local_200,(byte *)s__s__s_00605aa4);
  rd_load_cmp(local_200);
  FUN_004419d0();
  FUN_005a7df9(local_200,(byte *)s__s__s_00605aa4);
  rd_load_dmp(local_200);
  FUN_004419d0();
  FUN_005a7df9(local_200,(byte *)s__s__s_00605aa4);
  FUN_005a7df9(local_100,(byte *)s__s__s_00605aa4);
  rd_load_chunks(param_1,local_200,local_100);
  FUN_004419d0();
  FUN_005a7df9(local_200,(byte *)s__s__s_00605aa4);
  rd_load_omp(local_200);
  return;
}


