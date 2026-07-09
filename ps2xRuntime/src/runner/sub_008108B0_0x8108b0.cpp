#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_008108B0
// Address: 0x8108b0 - 0x810bc0
void sub_008108B0_0x8108b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008108B0_0x8108b0");
#endif

    switch (ctx->pc) {
        case 0x810980u: goto label_810980;
        case 0x810a08u: goto label_810a08;
        case 0x810a48u: goto label_810a48;
        case 0x810adcu: goto label_810adc;
        case 0x810b20u: goto label_810b20;
        default: break;
    }

    ctx->pc = 0x8108b0u;

    // 0x8108b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8108b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x8108b4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x8108b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x8108b8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x8108b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x8108bc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x8108bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x8108c0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x8108c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x8108c4: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x8108c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8108c8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x8108c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x8108cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8108ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8108d0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x8108d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x8108d4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x8108d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x8108d8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x8108d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x8108dc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x8108dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x8108e0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x8108e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x8108e4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x8108e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x8108e8: 0x8f8e2090  lw          $t6, 0x2090($gp)
    ctx->pc = 0x8108e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8336)));
    // 0x8108ec: 0x90c30005  lbu         $v1, 0x5($a2)
    ctx->pc = 0x8108ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x8108f0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8108F0u;
    {
        const bool branch_taken_0x8108f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8108F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8108F0u;
        // 0x8108f4: 0x8c990008  lw          $t9, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8108f0) {
            ctx->pc = 0x810900u;
            goto label_810900;
        }
    }
    ctx->pc = 0x8108F8u;
    // 0x8108f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8108F8u;
    {
        const bool branch_taken_0x8108f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8108FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8108F8u;
        // 0x8108fc: 0x8cd50050  lw          $s5, 0x50($a2) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8108f8) {
            ctx->pc = 0x810908u;
            goto label_810908;
        }
    }
    ctx->pc = 0x810900u;
label_810900:
    // 0x810900: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x810900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x810904: 0x24550410  addiu       $s5, $v0, 0x410
    ctx->pc = 0x810904u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 1040));
label_810908:
    // 0x810908: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x810908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81090c: 0x8ccc0020  lw          $t4, 0x20($a2)
    ctx->pc = 0x81090cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x810910: 0x8ccb0024  lw          $t3, 0x24($a2)
    ctx->pc = 0x810910u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x810914: 0x2442d690  addiu       $v0, $v0, -0x2970
    ctx->pc = 0x810914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956688));
    // 0x810918: 0xd85f0000  lqc2        $vf31, 0x0($v0)
    ctx->pc = 0x810918u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(FAST_READ128(0x88D690u));
    // 0x81091c: 0x4180008  mtsab       $zero, 0x8
    ctx->pc = 0x81091cu;
    ctx->sa = ((GPR_U32(ctx, 0) ^ (uint32_t)8) & 0xF) << 3;
    // 0x810920: 0x4a0002ff  vnop
    ctx->pc = 0x810920u;
    // NOP operation, no action needed for VU0
    // 0x810924: 0x4a0002ff  vnop
    ctx->pc = 0x810924u;
    // NOP operation, no action needed for VU0
    // 0x810928: 0x258c0002  addiu       $t4, $t4, 0x2
    ctx->pc = 0x810928u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
    // 0x81092c: 0x240ffffa  addiu       $t7, $zero, -0x6
    ctx->pc = 0x81092cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
    // 0x810930: 0x25cdffa0  addiu       $t5, $t6, -0x60
    ctx->pc = 0x810930u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967200));
    // 0x810934: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x810934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x810938: 0x7002b6e9  pcpyh       $s6, $v0
    ctx->pc = 0x810938u;
    { __m128i src = GPR_VEC(ctx, 0); uint16_t l = _mm_extract_epi16(src, 0); uint16_t h = _mm_extract_epi16(src, 4); 
   SET_GPR_VEC(ctx, 22, _mm_set_epi16(h,h,h,h, l,l,l,l)); }
    // 0x81093c: 0x7016b588  pextlh      $s6, $zero, $s6
    ctx->pc = 0x81093cu;
    SET_GPR_VEC(ctx, 22, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 22)));
    // 0x810940: 0x19800064  blez        $t4, . + 4 + (0x64 << 2)
    ctx->pc = 0x810940u;
    {
        const bool branch_taken_0x810940 = (GPR_S32(ctx, 12) <= 0);
        if (branch_taken_0x810940) {
            ctx->pc = 0x810AD4u;
            goto label_810ad4;
        }
    }
    ctx->pc = 0x810948u;
    // 0x810948: 0x3c181000  lui         $t8, 0x1000
    ctx->pc = 0x810948u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)4096 << 16));
    // 0x81094c: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x81094cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x810950: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x810950u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x810954: 0x3c111000  lui         $s1, 0x1000
    ctx->pc = 0x810954u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4096 << 16));
    // 0x810958: 0x3c101000  lui         $s0, 0x1000
    ctx->pc = 0x810958u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4096 << 16));
    // 0x81095c: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x81095cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x810960: 0x241e0006  addiu       $fp, $zero, 0x6
    ctx->pc = 0x810960u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x810964: 0x3718d000  ori         $t8, $t8, 0xD000
    ctx->pc = 0x810964u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)53248);
    // 0x810968: 0x3673e020  ori         $s3, $s3, 0xE020
    ctx->pc = 0x810968u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)57376);
    // 0x81096c: 0x24140100  addiu       $s4, $zero, 0x100
    ctx->pc = 0x81096cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x810970: 0x3652e010  ori         $s2, $s2, 0xE010
    ctx->pc = 0x810970u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)57360);
    // 0x810974: 0x3631d080  ori         $s1, $s1, 0xD080
    ctx->pc = 0x810974u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)53376);
    // 0x810978: 0x3610d010  ori         $s0, $s0, 0xD010
    ctx->pc = 0x810978u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)53264);
    // 0x81097c: 0x34e7d020  ori         $a3, $a3, 0xD020
    ctx->pc = 0x81097cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)53280);
label_810980:
    // 0x810980: 0x4a000f78  vcallms     0x1E8
    ctx->pc = 0x810980u;
    {     ctx->vu0_tpc = 0x1E8;     runtime->executeVU0Microprogram(rdram, ctx, 0x1E8); }
    // 0x810984: 0x81650000  lb          $a1, 0x0($t3)
    ctx->pc = 0x810984u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x810988: 0x81660001  lb          $a2, 0x1($t3)
    ctx->pc = 0x810988u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x81098c: 0xbe1018  mult        $v0, $a1, $fp
    ctx->pc = 0x81098cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x810990: 0x95640002  lhu         $a0, 0x2($t3)
    ctx->pc = 0x810990u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x810994: 0x2e21821  addu        $v1, $s7, $v0
    ctx->pc = 0x810994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x810998: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x810998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x81099c: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x81099cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x8109a0: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x8109a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x8109a4: 0x6c490000  ldr         $t1, 0x0($v0)
    ctx->pc = 0x8109a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x8109a8: 0x68490007  ldl         $t1, 0x7($v0)
    ctx->pc = 0x8109a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x8109ac: 0x700426e9  pcpyh       $a0, $a0
    ctx->pc = 0x8109acu;
    { __m128i src = GPR_VEC(ctx, 0); uint16_t l = _mm_extract_epi16(src, 0); uint16_t h = _mm_extract_epi16(src, 4); 
   SET_GPR_VEC(ctx, 4, _mm_set_epi16(h,h,h,h, l,l,l,l)); }
    // 0x8109b0: 0x70042588  pextlh      $a0, $zero, $a0
    ctx->pc = 0x8109b0u;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 4)));
    // 0x8109b4: 0x70094934  psllh       $t1, $t1, 4
    ctx->pc = 0x8109b4u;
    SET_GPR_VEC(ctx, 9, _mm_slli_epi16(GPR_VEC(ctx, 9), 4));
    // 0x8109b8: 0x70084588  pextlh      $t0, $zero, $t0
    ctx->pc = 0x8109b8u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x8109bc: 0x70094d88  pextlh      $t1, $zero, $t1
    ctx->pc = 0x8109bcu;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 9)));
    // 0x8109c0: 0x71095148  psubh       $t2, $t0, $t1
    ctx->pc = 0x8109c0u;
    SET_GPR_VEC(ctx, 10, PS2_PSUBH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 9)));
    // 0x8109c4: 0x71444709  pmulth      $t0, $t2, $a0
    ctx->pc = 0x8109c4u;
    { __m128i prod = _mm_madd_epi16(GPR_VEC(ctx, 10), GPR_VEC(ctx, 4)); 
   int32_t p0 = _mm_cvtsi128_si32(prod); 
   int32_t p1 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 4)); 
   int32_t p2 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 8)); 
   int32_t p3 = _mm_cvtsi128_si32(_mm_srli_si128(prod, 12)); 
   int64_t result = (int64_t)p0 + (int64_t)p1 + (int64_t)p2 + (int64_t)p3; 
   ctx->lo = (uint32_t)result; ctx->hi = (uint32_t)(result >> 32); 
   SET_GPR_U64(ctx, 8, result); }
    // 0x8109c8: 0x7008433f  psraw       $t0, $t0, 12
    ctx->pc = 0x8109c8u;
    SET_GPR_VEC(ctx, 8, _mm_srai_epi32(GPR_VEC(ctx, 8), 12));
    // 0x8109cc: 0x71094108  paddh       $t0, $t0, $t1
    ctx->pc = 0x8109ccu;
    SET_GPR_VEC(ctx, 8, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 9)));
    // 0x8109d0: 0x71164908  paddh       $t1, $t0, $s6
    ctx->pc = 0x8109d0u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 22)));
    // 0x8109d4: 0x7008443c  psllw       $t0, $t0, 16
    ctx->pc = 0x8109d4u;
    SET_GPR_VEC(ctx, 8, _mm_slli_epi32(GPR_VEC(ctx, 8), 16));
    // 0x8109d8: 0x7008443f  psraw       $t0, $t0, 16
    ctx->pc = 0x8109d8u;
    SET_GPR_VEC(ctx, 8, _mm_srai_epi32(GPR_VEC(ctx, 8), 16));
    // 0x8109dc: 0x70094c3c  psllw       $t1, $t1, 16
    ctx->pc = 0x8109dcu;
    SET_GPR_VEC(ctx, 9, _mm_slli_epi32(GPR_VEC(ctx, 9), 16));
    // 0x8109e0: 0x70094c3f  psraw       $t1, $t1, 16
    ctx->pc = 0x8109e0u;
    SET_GPR_VEC(ctx, 9, _mm_srai_epi32(GPR_VEC(ctx, 9), 16));
    // 0x8109e4: 0x7fa80000  sq          $t0, 0x0($sp)
    ctx->pc = 0x8109e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 8));
    // 0x8109e8: 0x7fa90010  sq          $t1, 0x10($sp)
    ctx->pc = 0x8109e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 9));
    // 0x8109ec: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x8109ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x8109f0: 0x2588ffff  addiu       $t0, $t4, -0x1
    ctx->pc = 0x8109f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x8109f4: 0x25690004  addiu       $t1, $t3, 0x4
    ctx->pc = 0x8109f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x8109f8: 0x29e20030  slti        $v0, $t7, 0x30
    ctx->pc = 0x8109f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x8109fc: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x8109fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x810a00: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x810A00u;
    {
        const bool branch_taken_0x810a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x810A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810A00u;
        // 0x810a04: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810a00) {
            ctx->pc = 0x810A8Cu;
            goto label_810a8c;
        }
    }
    ctx->pc = 0x810A08u;
label_810a08:
    // 0x810a08: 0x0  nop
    ctx->pc = 0x810a08u;
    // NOP
    // 0x810a0c: 0x0  nop
    ctx->pc = 0x810a0cu;
    // NOP
    // 0x810a10: 0x0  nop
    ctx->pc = 0x810a10u;
    // NOP
    // 0x810a14: 0x0  nop
    ctx->pc = 0x810a14u;
    // NOP
    // 0x810a18: 0x0  nop
    ctx->pc = 0x810a18u;
    // NOP
    // 0x810a1c: 0x4100fffa  bc0f        . + 4 + (-0x6 << 2)
    ctx->pc = 0x810A1Cu;
    {
        const bool branch_taken_0x810a1c = (false);
        if (branch_taken_0x810a1c) {
            ctx->pc = 0x810A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810a08;
        }
    }
    ctx->pc = 0x810A24u;
    // 0x810a24: 0x0  nop
    ctx->pc = 0x810a24u;
    // NOP
    // 0x810a28: 0x8f020000  lw          $v0, 0x0($t8)
    ctx->pc = 0x810a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x810a2c: 0xf2900  sll         $a1, $t7, 4
    ctx->pc = 0x810a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x810a30: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x810a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x810a34: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x810A34u;
    {
        const bool branch_taken_0x810a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x810A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810A34u;
        // 0x810a38: 0x39c61000  xori        $a2, $t6, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x810a34) {
            ctx->pc = 0x810A64u;
            goto label_810a64;
        }
    }
    ctx->pc = 0x810A3Cu;
    // 0x810a3c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x810a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x810a40: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x810a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
    // 0x810a44: 0x0  nop
    ctx->pc = 0x810a44u;
    // NOP
label_810a48:
    // 0x810a48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x810a48u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x810a4c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x810a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x810a50: 0x0  nop
    ctx->pc = 0x810a50u;
    // NOP
    // 0x810a54: 0x0  nop
    ctx->pc = 0x810a54u;
    // NOP
    // 0x810a58: 0x0  nop
    ctx->pc = 0x810a58u;
    // NOP
    // 0x810a5c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x810A5Cu;
    {
        const bool branch_taken_0x810a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x810a5c) {
            ctx->pc = 0x810A48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810a48;
        }
    }
    ctx->pc = 0x810A64u;
label_810a64:
    // 0x810a64: 0xae740000  sw          $s4, 0x0($s3)
    ctx->pc = 0x810a64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 20));
    // 0x810a68: 0xae540000  sw          $s4, 0x0($s2)
    ctx->pc = 0x810a68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 20));
    // 0x810a6c: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x810a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x810a70: 0xae190000  sw          $t9, 0x0($s0)
    ctx->pc = 0x810a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 25));
    // 0x810a74: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x810a74u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810a78: 0xacef0000  sw          $t7, 0x0($a3)
    ctx->pc = 0x810a78u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 15));
    // 0x810a7c: 0x325c821  addu        $t9, $t9, $a1
    ctx->pc = 0x810a7cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 5)));
    // 0x810a80: 0xaf140000  sw          $s4, 0x0($t8)
    ctx->pc = 0x810a80u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 20));
    // 0x810a84: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x810a84u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810a88: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x810a88u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_810a8c:
    // 0x810a8c: 0x100602d  daddu       $t4, $t0, $zero
    ctx->pc = 0x810a8cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810a90: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x810a90u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810a94: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x810a94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x810a98: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x810a98u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x810a9c: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x810a9cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x810aa0: 0xd8820000  lqc2        $vf2, 0x0($a0)
    ctx->pc = 0x810aa0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x810aa4: 0x48294800  qmfc2.ni    $t1, $vf9
    ctx->pc = 0x810aa4u;
    SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x810aa8: 0x482a5000  qmfc2.ni    $t2, $vf10
    ctx->pc = 0x810aa8u;
    SET_GPR_VEC(ctx, 10, _mm_castps_si128(ctx->vu0_vf[10]));
    // 0x810aac: 0xf9a80000  sqc2        $vf8, 0x0($t5)
    ctx->pc = 0x810aacu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x810ab0: 0xf9a30020  sqc2        $vf3, 0x20($t5)
    ctx->pc = 0x810ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x810ab4: 0xada9000c  sw          $t1, 0xC($t5)
    ctx->pc = 0x810ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 9));
    // 0x810ab8: 0x70094fc9  prot3w      $t1, $t1
    ctx->pc = 0x810ab8u;
    SET_GPR_VEC(ctx, 9, _mm_shuffle_epi32(GPR_VEC(ctx, 0), _MM_SHUFFLE(0,3,2,1)));
    // 0x810abc: 0xfda90010  sd          $t1, 0x10($t5)
    ctx->pc = 0x810abcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 16), GPR_U64(ctx, 9));
    // 0x810ac0: 0xfdaa0018  sd          $t2, 0x18($t5)
    ctx->pc = 0x810ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 10));
    // 0x810ac4: 0x714a56e8  qfsrv       $t2, $t2, $t2
    ctx->pc = 0x810ac4u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x810ac8: 0xadaa0020  sw          $t2, 0x20($t5)
    ctx->pc = 0x810ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 10));
    // 0x810acc: 0x1d80ffac  bgtz        $t4, . + 4 + (-0x54 << 2)
    ctx->pc = 0x810ACCu;
    {
        const bool branch_taken_0x810acc = (GPR_S32(ctx, 12) > 0);
        ctx->pc = 0x810AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810ACCu;
        // 0x810ad0: 0x25ad0030  addiu       $t5, $t5, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810acc) {
            ctx->pc = 0x810980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810980;
        }
    }
    ctx->pc = 0x810AD4u;
label_810ad4:
    // 0x810ad4: 0x59e0002e  blezl       $t7, . + 4 + (0x2E << 2)
    ctx->pc = 0x810AD4u;
    {
        const bool branch_taken_0x810ad4 = (GPR_S32(ctx, 15) <= 0);
        if (branch_taken_0x810ad4) {
            ctx->pc = 0x810AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x810AD4u;
            // 0x810ad8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x810B90u;
            goto label_810b90;
        }
    }
    ctx->pc = 0x810ADCu;
label_810adc:
    // 0x810adc: 0x0  nop
    ctx->pc = 0x810adcu;
    // NOP
    // 0x810ae0: 0x0  nop
    ctx->pc = 0x810ae0u;
    // NOP
    // 0x810ae4: 0x0  nop
    ctx->pc = 0x810ae4u;
    // NOP
    // 0x810ae8: 0x0  nop
    ctx->pc = 0x810ae8u;
    // NOP
    // 0x810aec: 0x0  nop
    ctx->pc = 0x810aecu;
    // NOP
    // 0x810af0: 0x4100fffa  bc0f        . + 4 + (-0x6 << 2)
    ctx->pc = 0x810AF0u;
    {
        const bool branch_taken_0x810af0 = (false);
        if (branch_taken_0x810af0) {
            ctx->pc = 0x810ADCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810adc;
        }
    }
    ctx->pc = 0x810AF8u;
    // 0x810af8: 0x0  nop
    ctx->pc = 0x810af8u;
    // NOP
    // 0x810afc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x810afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x810b00: 0x39c61000  xori        $a2, $t6, 0x1000
    ctx->pc = 0x810b00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)4096);
    // 0x810b04: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x810b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
    // 0x810b08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x810b08u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x810b0c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x810b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x810b10: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x810B10u;
    {
        const bool branch_taken_0x810b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x810B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810B10u;
        // 0x810b14: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810b10) {
            ctx->pc = 0x810B3Cu;
            goto label_810b3c;
        }
    }
    ctx->pc = 0x810B18u;
    // 0x810b18: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x810b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
    // 0x810b1c: 0x0  nop
    ctx->pc = 0x810b1cu;
    // NOP
label_810b20:
    // 0x810b20: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x810b20u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x810b24: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x810b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x810b28: 0x0  nop
    ctx->pc = 0x810b28u;
    // NOP
    // 0x810b2c: 0x0  nop
    ctx->pc = 0x810b2cu;
    // NOP
    // 0x810b30: 0x0  nop
    ctx->pc = 0x810b30u;
    // NOP
    // 0x810b34: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x810B34u;
    {
        const bool branch_taken_0x810b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x810b34) {
            ctx->pc = 0x810B20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810b20;
        }
    }
    ctx->pc = 0x810B3Cu;
label_810b3c:
    // 0x810b3c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x810b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x810b40: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x810b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x810b44: 0x3442e020  ori         $v0, $v0, 0xE020
    ctx->pc = 0x810b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57376);
    // 0x810b48: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x810b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x810b4c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x810b4cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 5)); // MMIO: 0x10000000
    // 0x810b50: 0x3463e010  ori         $v1, $v1, 0xE010
    ctx->pc = 0x810b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57360);
    // 0x810b54: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x810b54u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 5)); // MMIO: 0x10000000
    // 0x810b58: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x810b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x810b5c: 0x3442d080  ori         $v0, $v0, 0xD080
    ctx->pc = 0x810b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53376);
    // 0x810b60: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x810b60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x810b64: 0xac4e0000  sw          $t6, 0x0($v0)
    ctx->pc = 0x810b64u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 14)); // MMIO: 0x10000000
    // 0x810b68: 0x3463d010  ori         $v1, $v1, 0xD010
    ctx->pc = 0x810b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53264);
    // 0x810b6c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x810b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x810b70: 0xac790000  sw          $t9, 0x0($v1)
    ctx->pc = 0x810b70u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 25)); // MMIO: 0x10000000
    // 0x810b74: 0x3484d020  ori         $a0, $a0, 0xD020
    ctx->pc = 0x810b74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)53280);
    // 0x810b78: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x810b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x810b7c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x810b7cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 15)); // MMIO: 0x10000000
    // 0x810b80: 0x3442d000  ori         $v0, $v0, 0xD000
    ctx->pc = 0x810b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x810b84: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x810b84u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 5)); // MMIO: 0x10000000
    // 0x810b88: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x810b88u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810b8c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x810b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_810b90:
    // 0x810b90: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x810b90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x810b94: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x810b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x810b98: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x810b98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x810b9c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x810b9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x810ba0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x810ba0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x810ba4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x810ba4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x810ba8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x810ba8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x810bac: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x810bacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x810bb0: 0xaf8e2090  sw          $t6, 0x2090($gp)
    ctx->pc = 0x810bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8336), GPR_U32(ctx, 14));
    // 0x810bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x810BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x810BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810BB4u;
        // 0x810bb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x810BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x810BBCu;
    // 0x810bbc: 0x0  nop
    ctx->pc = 0x810bbcu;
    // NOP
}
