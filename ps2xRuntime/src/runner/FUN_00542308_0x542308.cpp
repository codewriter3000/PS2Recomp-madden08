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

// Function: FUN_00542308
// Address: 0x542308 - 0x542a28
void FUN_00542308_0x542308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00542308_0x542308");
#endif

    switch (ctx->pc) {
        case 0x542580u: goto label_542580;
        case 0x5425e0u: goto label_5425e0;
        case 0x5425f4u: goto label_5425f4;
        case 0x542684u: goto label_542684;
        case 0x5426a0u: goto label_5426a0;
        case 0x5426b0u: goto label_5426b0;
        case 0x542708u: goto label_542708;
        case 0x54273cu: goto label_54273c;
        case 0x542758u: goto label_542758;
        case 0x5427a8u: goto label_5427a8;
        case 0x5427d0u: goto label_5427d0;
        case 0x5427f4u: goto label_5427f4;
        case 0x542814u: goto label_542814;
        case 0x54281cu: goto label_54281c;
        case 0x54282cu: goto label_54282c;
        case 0x54283cu: goto label_54283c;
        case 0x542898u: goto label_542898;
        case 0x5428a4u: goto label_5428a4;
        case 0x5428b8u: goto label_5428b8;
        default: break;
    }

    ctx->pc = 0x542308u;

    // 0x542308: 0x27bdfc30  addiu       $sp, $sp, -0x3D0
    ctx->pc = 0x542308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966320));
    // 0x54230c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x54230cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x542310: 0x7fb003c0  sq          $s0, 0x3C0($sp)
    ctx->pc = 0x542310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 16));
    // 0x542314: 0x27aa01e0  addiu       $t2, $sp, 0x1E0
    ctx->pc = 0x542314u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x542318: 0x7fb103b0  sq          $s1, 0x3B0($sp)
    ctx->pc = 0x542318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 17));
    // 0x54231c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x54231cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x542320: 0x7fb203a0  sq          $s2, 0x3A0($sp)
    ctx->pc = 0x542320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 18));
    // 0x542324: 0x27b9024c  addiu       $t9, $sp, 0x24C
    ctx->pc = 0x542324u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 588));
    // 0x542328: 0x7fb30390  sq          $s3, 0x390($sp)
    ctx->pc = 0x542328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 19));
    // 0x54232c: 0x27ab0214  addiu       $t3, $sp, 0x214
    ctx->pc = 0x54232cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 532));
    // 0x542330: 0x7fb40380  sq          $s4, 0x380($sp)
    ctx->pc = 0x542330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 20));
    // 0x542334: 0x27ac0218  addiu       $t4, $sp, 0x218
    ctx->pc = 0x542334u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 536));
    // 0x542338: 0x7fb50370  sq          $s5, 0x370($sp)
    ctx->pc = 0x542338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 21));
    // 0x54233c: 0x27ad021c  addiu       $t5, $sp, 0x21C
    ctx->pc = 0x54233cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 540));
    // 0x542340: 0x7fb60360  sq          $s6, 0x360($sp)
    ctx->pc = 0x542340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 22));
    // 0x542344: 0x27ae0220  addiu       $t6, $sp, 0x220
    ctx->pc = 0x542344u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x542348: 0x7fb70350  sq          $s7, 0x350($sp)
    ctx->pc = 0x542348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 23));
    // 0x54234c: 0x27af0224  addiu       $t7, $sp, 0x224
    ctx->pc = 0x54234cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 548));
    // 0x542350: 0x7fbe0340  sq          $fp, 0x340($sp)
    ctx->pc = 0x542350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 30));
    // 0x542354: 0x27b00228  addiu       $s0, $sp, 0x228
    ctx->pc = 0x542354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
    // 0x542358: 0xffbf0330  sd          $ra, 0x330($sp)
    ctx->pc = 0x542358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 816), GPR_U64(ctx, 31));
    // 0x54235c: 0x27b1022c  addiu       $s1, $sp, 0x22C
    ctx->pc = 0x54235cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 556));
    // 0x542360: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x542360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x542364: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x542364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x542368: 0x6887000f  ldl         $a3, 0xF($a0)
    ctx->pc = 0x542368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x54236c: 0x6c870008  ldr         $a3, 0x8($a0)
    ctx->pc = 0x54236cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x542370: 0xb3a301e7  sdl         $v1, 0x1E7($sp)
    ctx->pc = 0x542370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 487); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x542374: 0xb7a301e0  sdr         $v1, 0x1E0($sp)
    ctx->pc = 0x542374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 480); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x542378: 0xb3a701ef  sdl         $a3, 0x1EF($sp)
    ctx->pc = 0x542378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 495); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54237c: 0xb7a701e8  sdr         $a3, 0x1E8($sp)
    ctx->pc = 0x54237cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 488); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x542380: 0x27b20230  addiu       $s2, $sp, 0x230
    ctx->pc = 0x542380u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x542384: 0xafa20314  sw          $v0, 0x314($sp)
    ctx->pc = 0x542384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 788), GPR_U32(ctx, 2));
    // 0x542388: 0x27a70250  addiu       $a3, $sp, 0x250
    ctx->pc = 0x542388u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
    // 0x54238c: 0xafaa0320  sw          $t2, 0x320($sp)
    ctx->pc = 0x54238cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 800), GPR_U32(ctx, 10));
    // 0x542390: 0x27a80208  addiu       $t0, $sp, 0x208
    ctx->pc = 0x542390u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 520));
    // 0x542394: 0xa3a00310  sb          $zero, 0x310($sp)
    ctx->pc = 0x542394u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 784), (uint8_t)GPR_U32(ctx, 0));
    // 0x542398: 0x27a301f8  addiu       $v1, $sp, 0x1F8
    ctx->pc = 0x542398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 504));
    // 0x54239c: 0xa3a00311  sb          $zero, 0x311($sp)
    ctx->pc = 0x54239cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 785), (uint8_t)GPR_U32(ctx, 0));
    // 0x5423a0: 0x27a201fc  addiu       $v0, $sp, 0x1FC
    ctx->pc = 0x5423a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 508));
    // 0x5423a4: 0xa5450004  sh          $a1, 0x4($t2)
    ctx->pc = 0x5423a4u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x5423a8: 0x27a40200  addiu       $a0, $sp, 0x200
    ctx->pc = 0x5423a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x5423ac: 0xafb900a8  sw          $t9, 0xA8($sp)
    ctx->pc = 0x5423acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 25));
    // 0x5423b0: 0x27a50204  addiu       $a1, $sp, 0x204
    ctx->pc = 0x5423b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
    // 0x5423b4: 0xafa700b0  sw          $a3, 0xB0($sp)
    ctx->pc = 0x5423b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 7));
    // 0x5423b8: 0x27b90254  addiu       $t9, $sp, 0x254
    ctx->pc = 0x5423b8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 596));
    // 0x5423bc: 0x27a70258  addiu       $a3, $sp, 0x258
    ctx->pc = 0x5423bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 600));
    // 0x5423c0: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x5423c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x5423c4: 0xafb900b8  sw          $t9, 0xB8($sp)
    ctx->pc = 0x5423c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 25));
    // 0x5423c8: 0x27a802f0  addiu       $t0, $sp, 0x2F0
    ctx->pc = 0x5423c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x5423cc: 0xafa700c0  sw          $a3, 0xC0($sp)
    ctx->pc = 0x5423ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 7));
    // 0x5423d0: 0x27a9020c  addiu       $t1, $sp, 0x20C
    ctx->pc = 0x5423d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 524));
    // 0x5423d4: 0x27aa0210  addiu       $t2, $sp, 0x210
    ctx->pc = 0x5423d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x5423d8: 0x27b9025c  addiu       $t9, $sp, 0x25C
    ctx->pc = 0x5423d8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 604));
    // 0x5423dc: 0x27a70260  addiu       $a3, $sp, 0x260
    ctx->pc = 0x5423dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x5423e0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5423e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5423e4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x5423e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x5423e8: 0x27b30234  addiu       $s3, $sp, 0x234
    ctx->pc = 0x5423e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 564));
    // 0x5423ec: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x5423ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x5423f0: 0x27a20280  addiu       $v0, $sp, 0x280
    ctx->pc = 0x5423f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    // 0x5423f4: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x5423f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x5423f8: 0x27b40238  addiu       $s4, $sp, 0x238
    ctx->pc = 0x5423f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 568));
    // 0x5423fc: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x5423fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x542400: 0x27b5023c  addiu       $s5, $sp, 0x23C
    ctx->pc = 0x542400u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 572));
    // 0x542404: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x542404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x542408: 0x27b60240  addiu       $s6, $sp, 0x240
    ctx->pc = 0x542408u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
    // 0x54240c: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x54240cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x542410: 0x27b70244  addiu       $s7, $sp, 0x244
    ctx->pc = 0x542410u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 580));
    // 0x542414: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x542414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x542418: 0x27b80248  addiu       $t8, $sp, 0x248
    ctx->pc = 0x542418u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 584));
    // 0x54241c: 0xafb900c8  sw          $t9, 0xC8($sp)
    ctx->pc = 0x54241cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 25));
    // 0x542420: 0x27a30264  addiu       $v1, $sp, 0x264
    ctx->pc = 0x542420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 612));
    // 0x542424: 0xafa700d0  sw          $a3, 0xD0($sp)
    ctx->pc = 0x542424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 7));
    // 0x542428: 0x27b9027c  addiu       $t9, $sp, 0x27C
    ctx->pc = 0x542428u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 636));
    // 0x54242c: 0xafa80324  sw          $t0, 0x324($sp)
    ctx->pc = 0x54242cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 804), GPR_U32(ctx, 8));
    // 0x542430: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x542430u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542434: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x542434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x542438: 0x27a6026c  addiu       $a2, $sp, 0x26C
    ctx->pc = 0x542438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 620));
    // 0x54243c: 0xafb90108  sw          $t9, 0x108($sp)
    ctx->pc = 0x54243cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 25));
    // 0x542440: 0x27a80270  addiu       $t0, $sp, 0x270
    ctx->pc = 0x542440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x542444: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x542444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x542448: 0x27b90284  addiu       $t9, $sp, 0x284
    ctx->pc = 0x542448u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 644));
    // 0x54244c: 0xafb90118  sw          $t9, 0x118($sp)
    ctx->pc = 0x54244cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 25));
    // 0x542450: 0x27a20288  addiu       $v0, $sp, 0x288
    ctx->pc = 0x542450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 648));
    // 0x542454: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x542454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x542458: 0x27b9028c  addiu       $t9, $sp, 0x28C
    ctx->pc = 0x542458u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 652));
    // 0x54245c: 0xafb90128  sw          $t9, 0x128($sp)
    ctx->pc = 0x54245cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 25));
    // 0x542460: 0x27a20290  addiu       $v0, $sp, 0x290
    ctx->pc = 0x542460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x542464: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x542464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x542468: 0x27b90294  addiu       $t9, $sp, 0x294
    ctx->pc = 0x542468u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 660));
    // 0x54246c: 0xafb90138  sw          $t9, 0x138($sp)
    ctx->pc = 0x54246cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 25));
    // 0x542470: 0x27a20298  addiu       $v0, $sp, 0x298
    ctx->pc = 0x542470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 664));
    // 0x542474: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x542474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x542478: 0x27b9029c  addiu       $t9, $sp, 0x29C
    ctx->pc = 0x542478u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 668));
    // 0x54247c: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x54247cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x542480: 0x27a40268  addiu       $a0, $sp, 0x268
    ctx->pc = 0x542480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 616));
    // 0x542484: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x542484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x542488: 0x27aa0274  addiu       $t2, $sp, 0x274
    ctx->pc = 0x542488u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 628));
    // 0x54248c: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x54248cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x542490: 0x27ab0278  addiu       $t3, $sp, 0x278
    ctx->pc = 0x542490u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 632));
    // 0x542494: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x542494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x542498: 0x27ac02bc  addiu       $t4, $sp, 0x2BC
    ctx->pc = 0x542498u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 700));
    // 0x54249c: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x54249cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x5424a0: 0x27ad02c0  addiu       $t5, $sp, 0x2C0
    ctx->pc = 0x5424a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
    // 0x5424a4: 0xafb40080  sw          $s4, 0x80($sp)
    ctx->pc = 0x5424a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 20));
    // 0x5424a8: 0x27ae02c4  addiu       $t6, $sp, 0x2C4
    ctx->pc = 0x5424a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 708));
    // 0x5424ac: 0xafb50088  sw          $s5, 0x88($sp)
    ctx->pc = 0x5424acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 21));
    // 0x5424b0: 0x27af02c8  addiu       $t7, $sp, 0x2C8
    ctx->pc = 0x5424b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 712));
    // 0x5424b4: 0xafb60090  sw          $s6, 0x90($sp)
    ctx->pc = 0x5424b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 22));
    // 0x5424b8: 0x27b002cc  addiu       $s0, $sp, 0x2CC
    ctx->pc = 0x5424b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 716));
    // 0x5424bc: 0xafb70098  sw          $s7, 0x98($sp)
    ctx->pc = 0x5424bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 23));
    // 0x5424c0: 0x27b602b0  addiu       $s6, $sp, 0x2B0
    ctx->pc = 0x5424c0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x5424c4: 0xafb800a0  sw          $t8, 0xA0($sp)
    ctx->pc = 0x5424c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 24));
    // 0x5424c8: 0x27b702ac  addiu       $s7, $sp, 0x2AC
    ctx->pc = 0x5424c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 684));
    // 0x5424cc: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x5424ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x5424d0: 0x27b802a8  addiu       $t8, $sp, 0x2A8
    ctx->pc = 0x5424d0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 680));
    // 0x5424d4: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x5424d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x5424d8: 0x27a202a0  addiu       $v0, $sp, 0x2A0
    ctx->pc = 0x5424d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x5424dc: 0xafb90148  sw          $t9, 0x148($sp)
    ctx->pc = 0x5424dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 25));
    // 0x5424e0: 0x27a302b8  addiu       $v1, $sp, 0x2B8
    ctx->pc = 0x5424e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 696));
    // 0x5424e4: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x5424e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x5424e8: 0x27b902a4  addiu       $t9, $sp, 0x2A4
    ctx->pc = 0x5424e8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 676));
    // 0x5424ec: 0xafa600e8  sw          $a2, 0xE8($sp)
    ctx->pc = 0x5424ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 6));
    // 0x5424f0: 0x27a202b4  addiu       $v0, $sp, 0x2B4
    ctx->pc = 0x5424f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 692));
    // 0x5424f4: 0xafa800f0  sw          $t0, 0xF0($sp)
    ctx->pc = 0x5424f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 8));
    // 0x5424f8: 0x27b102d0  addiu       $s1, $sp, 0x2D0
    ctx->pc = 0x5424f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
    // 0x5424fc: 0xafa400e0  sw          $a0, 0xE0($sp)
    ctx->pc = 0x5424fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 4));
    // 0x542500: 0x27b202d4  addiu       $s2, $sp, 0x2D4
    ctx->pc = 0x542500u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 724));
    // 0x542504: 0x8fa60320  lw          $a2, 0x320($sp)
    ctx->pc = 0x542504u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x542508: 0x27b302d8  addiu       $s3, $sp, 0x2D8
    ctx->pc = 0x542508u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 728));
    // 0x54250c: 0xafaa00f8  sw          $t2, 0xF8($sp)
    ctx->pc = 0x54250cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 10));
    // 0x542510: 0x27b402dc  addiu       $s4, $sp, 0x2DC
    ctx->pc = 0x542510u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 732));
    // 0x542514: 0xafab0100  sw          $t3, 0x100($sp)
    ctx->pc = 0x542514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 11));
    // 0x542518: 0x27b502e0  addiu       $s5, $sp, 0x2E0
    ctx->pc = 0x542518u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x54251c: 0xafb90158  sw          $t9, 0x158($sp)
    ctx->pc = 0x54251cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 25));
    // 0x542520: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x542520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x542524: 0x8fa80324  lw          $t0, 0x324($sp)
    ctx->pc = 0x542524u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 804)));
    // 0x542528: 0x24a53a28  addiu       $a1, $a1, 0x3A28
    ctx->pc = 0x542528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14888));
    // 0x54252c: 0xafb80160  sw          $t8, 0x160($sp)
    ctx->pc = 0x54252cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 24));
    // 0x542530: 0x27a70314  addiu       $a3, $sp, 0x314
    ctx->pc = 0x542530u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 788));
    // 0x542534: 0xafb70168  sw          $s7, 0x168($sp)
    ctx->pc = 0x542534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 23));
    // 0x542538: 0x27a90300  addiu       $t1, $sp, 0x300
    ctx->pc = 0x542538u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x54253c: 0xafb60170  sw          $s6, 0x170($sp)
    ctx->pc = 0x54253cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 22));
    // 0x542540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x542540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542544: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x542544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
    // 0x542548: 0x27aa0310  addiu       $t2, $sp, 0x310
    ctx->pc = 0x542548u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 784));
    // 0x54254c: 0x27ab0311  addiu       $t3, $sp, 0x311
    ctx->pc = 0x54254cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 785));
    // 0x542550: 0xafa30180  sw          $v1, 0x180($sp)
    ctx->pc = 0x542550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 3));
    // 0x542554: 0xafac0188  sw          $t4, 0x188($sp)
    ctx->pc = 0x542554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 12));
    // 0x542558: 0xafad0190  sw          $t5, 0x190($sp)
    ctx->pc = 0x542558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 13));
    // 0x54255c: 0xafae0198  sw          $t6, 0x198($sp)
    ctx->pc = 0x54255cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 14));
    // 0x542560: 0xafaf01a0  sw          $t7, 0x1A0($sp)
    ctx->pc = 0x542560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 15));
    // 0x542564: 0xafb001a8  sw          $s0, 0x1A8($sp)
    ctx->pc = 0x542564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 16));
    // 0x542568: 0xafb101b0  sw          $s1, 0x1B0($sp)
    ctx->pc = 0x542568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 17));
    // 0x54256c: 0xafb201b8  sw          $s2, 0x1B8($sp)
    ctx->pc = 0x54256cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 18));
    // 0x542570: 0xafb301c0  sw          $s3, 0x1C0($sp)
    ctx->pc = 0x542570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 19));
    // 0x542574: 0xafb401c8  sw          $s4, 0x1C8($sp)
    ctx->pc = 0x542574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 20));
    // 0x542578: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x542578u;
    SET_GPR_U32(ctx, 31, 0x542580u);
    ctx->pc = 0x54257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542578u;
    // 0x54257c: 0xafb501d0  sw          $s5, 0x1D0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x542578u, 0x542580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542580u;
label_542580:
    // 0x542580: 0x93a20310  lbu         $v0, 0x310($sp)
    ctx->pc = 0x542580u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x542584: 0x2406002d  addiu       $a2, $zero, 0x2D
    ctx->pc = 0x542584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x542588: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x542588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x54258c: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x54258cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x542590: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x542590u;
    {
        const bool branch_taken_0x542590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x542594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542590u;
        // 0x542594: 0x8fa50324  lw          $a1, 0x324($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542590) {
            ctx->pc = 0x5425A0u;
            goto label_5425a0;
        }
    }
    ctx->pc = 0x542598u;
    // 0x542598: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x542598u;
    {
        const bool branch_taken_0x542598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542598u;
        // 0x54259c: 0x93a60310  lbu         $a2, 0x310($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542598) {
            ctx->pc = 0x5425BCu;
            goto label_5425bc;
        }
    }
    ctx->pc = 0x5425A0u;
label_5425a0:
    // 0x5425a0: 0x93a20311  lbu         $v0, 0x311($sp)
    ctx->pc = 0x5425a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 785)));
    // 0x5425a4: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x5425a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5425a8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x5425a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5425ac: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x5425acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x5425b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5425b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5425b4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5425b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5425b8: 0x83300a  movz        $a2, $a0, $v1
    ctx->pc = 0x5425b8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
label_5425bc:
    // 0x5425bc: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x5425bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x5425c0: 0x10c20002  beq         $a2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5425C0u;
    {
        const bool branch_taken_0x5425c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5425C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5425C0u;
        // 0x5425c4: 0x24c2ffef  addiu       $v0, $a2, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5425c0) {
            ctx->pc = 0x5425CCu;
            goto label_5425cc;
        }
    }
    ctx->pc = 0x5425C8u;
    // 0x5425c8: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x5425c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5425cc:
    // 0x5425cc: 0x27c4004f  addiu       $a0, $fp, 0x4F
    ctx->pc = 0x5425ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 79));
    // 0x5425d0: 0xa3c6007f  sb          $a2, 0x7F($fp)
    ctx->pc = 0x5425d0u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 127), (uint8_t)GPR_U32(ctx, 6));
    // 0x5425d4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5425d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5425d8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5425D8u;
    SET_GPR_U32(ctx, 31, 0x5425E0u);
    ctx->pc = 0x5425DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5425D8u;
    // 0x5425dc: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5425D8u, 0x5425E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5425E0u;
label_5425e0:
    // 0x5425e0: 0x27c40064  addiu       $a0, $fp, 0x64
    ctx->pc = 0x5425e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 100));
    // 0x5425e4: 0x27a50300  addiu       $a1, $sp, 0x300
    ctx->pc = 0x5425e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x5425e8: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x5425e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5425ec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5425ECu;
    SET_GPR_U32(ctx, 31, 0x5425F4u);
    ctx->pc = 0x5425F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5425ECu;
    // 0x5425f0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5425ECu, 0x5425F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5425F4u;
label_5425f4:
    // 0x5425f4: 0xc7a10200  lwc1        $f1, 0x200($sp)
    ctx->pc = 0x5425f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5425f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5425f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5425fc: 0x93a20208  lbu         $v0, 0x208($sp)
    ctx->pc = 0x5425fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x542600: 0x97a3022c  lhu         $v1, 0x22C($sp)
    ctx->pc = 0x542600u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 556)));
    // 0x542604: 0xc7a20204  lwc1        $f2, 0x204($sp)
    ctx->pc = 0x542604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x542608: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x542608u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x54260c: 0x3c014320  lui         $at, 0x4320
    ctx->pc = 0x54260cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17184 << 16));
    // 0x542610: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x542610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x542614: 0xa3c2001a  sb          $v0, 0x1A($fp)
    ctx->pc = 0x542614u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x542618: 0xa7c30008  sh          $v1, 0x8($fp)
    ctx->pc = 0x542618u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x54261c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x54261cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x542620: 0x93a301fc  lbu         $v1, 0x1FC($sp)
    ctx->pc = 0x542620u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x542624: 0x93a201f8  lbu         $v0, 0x1F8($sp)
    ctx->pc = 0x542624u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x542628: 0x93a6020c  lbu         $a2, 0x20C($sp)
    ctx->pc = 0x542628u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x54262c: 0x93a7021c  lbu         $a3, 0x21C($sp)
    ctx->pc = 0x54262cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 540)));
    // 0x542630: 0x93a80210  lbu         $t0, 0x210($sp)
    ctx->pc = 0x542630u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x542634: 0x93a90214  lbu         $t1, 0x214($sp)
    ctx->pc = 0x542634u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 532)));
    // 0x542638: 0x97aa0218  lhu         $t2, 0x218($sp)
    ctx->pc = 0x542638u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x54263c: 0x97ab0220  lhu         $t3, 0x220($sp)
    ctx->pc = 0x54263cu;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x542640: 0x93ac0224  lbu         $t4, 0x224($sp)
    ctx->pc = 0x542640u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x542644: 0x93ad0228  lbu         $t5, 0x228($sp)
    ctx->pc = 0x542644u;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x542648: 0x97c40008  lhu         $a0, 0x8($fp)
    ctx->pc = 0x542648u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x54264c: 0x93c5001a  lbu         $a1, 0x1A($fp)
    ctx->pc = 0x54264cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 26)));
    // 0x542650: 0xa3c30019  sb          $v1, 0x19($fp)
    ctx->pc = 0x542650u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 25), (uint8_t)GPR_U32(ctx, 3));
    // 0x542654: 0xa3c20018  sb          $v0, 0x18($fp)
    ctx->pc = 0x542654u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x542658: 0xe7c20000  swc1        $f2, 0x0($fp)
    ctx->pc = 0x542658u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x54265c: 0xe7c10004  swc1        $f1, 0x4($fp)
    ctx->pc = 0x54265cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 4), bits); }
    // 0x542660: 0xa3c6001b  sb          $a2, 0x1B($fp)
    ctx->pc = 0x542660u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 27), (uint8_t)GPR_U32(ctx, 6));
    // 0x542664: 0xa3c7001d  sb          $a3, 0x1D($fp)
    ctx->pc = 0x542664u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 29), (uint8_t)GPR_U32(ctx, 7));
    // 0x542668: 0xa3c8001e  sb          $t0, 0x1E($fp)
    ctx->pc = 0x542668u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 30), (uint8_t)GPR_U32(ctx, 8));
    // 0x54266c: 0xa3c9001f  sb          $t1, 0x1F($fp)
    ctx->pc = 0x54266cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 31), (uint8_t)GPR_U32(ctx, 9));
    // 0x542670: 0xa7ca000a  sh          $t2, 0xA($fp)
    ctx->pc = 0x542670u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 10), (uint16_t)GPR_U32(ctx, 10));
    // 0x542674: 0xa7cb0016  sh          $t3, 0x16($fp)
    ctx->pc = 0x542674u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 22), (uint16_t)GPR_U32(ctx, 11));
    // 0x542678: 0xa3cc0020  sb          $t4, 0x20($fp)
    ctx->pc = 0x542678u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 32), (uint8_t)GPR_U32(ctx, 12));
    // 0x54267c: 0xc15fd4e  jal         func_57F538
    ctx->pc = 0x54267Cu;
    SET_GPR_U32(ctx, 31, 0x542684u);
    ctx->pc = 0x542680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54267Cu;
    // 0x542680: 0xa3cd0021  sb          $t5, 0x21($fp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 30), 33), (uint8_t)GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F538u, 0x54267Cu, 0x542684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542684u;
label_542684:
    // 0x542684: 0x93a30234  lbu         $v1, 0x234($sp)
    ctx->pc = 0x542684u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x542688: 0x93a40238  lbu         $a0, 0x238($sp)
    ctx->pc = 0x542688u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x54268c: 0xa7c0000c  sh          $zero, 0xC($fp)
    ctx->pc = 0x54268cu;
    WRITE16(ADD32(GPR_U32(ctx, 30), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x542690: 0xa7c20008  sh          $v0, 0x8($fp)
    ctx->pc = 0x542690u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x542694: 0xa3c30022  sb          $v1, 0x22($fp)
    ctx->pc = 0x542694u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 34), (uint8_t)GPR_U32(ctx, 3));
    // 0x542698: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x542698u;
    SET_GPR_U32(ctx, 31, 0x5426A0u);
    ctx->pc = 0x54269Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542698u;
    // 0x54269c: 0xa3c40023  sb          $a0, 0x23($fp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 30), 35), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x542698u, 0x5426A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5426A0u;
label_5426a0:
    // 0x5426a0: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x5426A0u;
    {
        const bool branch_taken_0x5426a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5426A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5426A0u;
        // 0x5426a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5426a0) {
            ctx->pc = 0x542794u;
            goto label_542794;
        }
    }
    ctx->pc = 0x5426A8u;
    // 0x5426a8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5426A8u;
    SET_GPR_U32(ctx, 31, 0x5426B0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5426A8u, 0x5426B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5426B0u;
label_5426b0:
    // 0x5426b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5426b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5426b4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x5426b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5426b8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5426b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5426bc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5426BCu;
    {
        const bool branch_taken_0x5426bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5426C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5426BCu;
        // 0x5426c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5426bc) {
            ctx->pc = 0x5426F0u;
            goto label_5426f0;
        }
    }
    ctx->pc = 0x5426C4u;
    // 0x5426c4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5426c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5426c8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5426C8u;
    {
        const bool branch_taken_0x5426c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5426CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5426C8u;
        // 0x5426cc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5426c8) {
            ctx->pc = 0x5426F0u;
            goto label_5426f0;
        }
    }
    ctx->pc = 0x5426D0u;
    // 0x5426d0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5426D0u;
    {
        const bool branch_taken_0x5426d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5426D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5426D0u;
        // 0x5426d4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5426d0) {
            ctx->pc = 0x5426F0u;
            goto label_5426f0;
        }
    }
    ctx->pc = 0x5426D8u;
    // 0x5426d8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5426D8u;
    {
        const bool branch_taken_0x5426d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5426DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5426D8u;
        // 0x5426dc: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5426d8) {
            ctx->pc = 0x5426F0u;
            goto label_5426f0;
        }
    }
    ctx->pc = 0x5426E0u;
    // 0x5426e0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5426E0u;
    {
        const bool branch_taken_0x5426e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5426E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5426E0u;
        // 0x5426e4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5426e0) {
            ctx->pc = 0x5426F0u;
            goto label_5426f0;
        }
    }
    ctx->pc = 0x5426E8u;
    // 0x5426e8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5426E8u;
    {
        const bool branch_taken_0x5426e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5426ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5426E8u;
        // 0x5426ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5426e8) {
            ctx->pc = 0x5426F8u;
            goto label_5426f8;
        }
    }
    ctx->pc = 0x5426F0u;
label_5426f0:
    // 0x5426f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5426f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5426f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5426f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5426f8:
    // 0x5426f8: 0x14820026  bne         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5426F8u;
    {
        const bool branch_taken_0x5426f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5426FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5426F8u;
        // 0x5426fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5426f8) {
            ctx->pc = 0x542794u;
            goto label_542794;
        }
    }
    ctx->pc = 0x542700u;
    // 0x542700: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x542700u;
    SET_GPR_U32(ctx, 31, 0x542708u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x542700u, 0x542708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542708u;
label_542708:
    // 0x542708: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x542708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x54270c: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x54270Cu;
    {
        const bool branch_taken_0x54270c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x542710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54270Cu;
        // 0x542710: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54270c) {
            ctx->pc = 0x542794u;
            goto label_542794;
        }
    }
    ctx->pc = 0x542714u;
    // 0x542714: 0x97c7000a  lhu         $a3, 0xA($fp)
    ctx->pc = 0x542714u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 10)));
    // 0x542718: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x542718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x54271c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x54271cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x542720: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x542720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x542724: 0x24a53eb8  addiu       $a1, $a1, 0x3EB8
    ctx->pc = 0x542724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16056));
    // 0x542728: 0xafa30318  sw          $v1, 0x318($sp)
    ctx->pc = 0x542728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 792), GPR_U32(ctx, 3));
    // 0x54272c: 0x27a60314  addiu       $a2, $sp, 0x314
    ctx->pc = 0x54272cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 788));
    // 0x542730: 0xafa2031c  sw          $v0, 0x31C($sp)
    ctx->pc = 0x542730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 796), GPR_U32(ctx, 2));
    // 0x542734: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x542734u;
    SET_GPR_U32(ctx, 31, 0x54273Cu);
    ctx->pc = 0x542738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542734u;
    // 0x542738: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x542734u, 0x54273Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54273Cu;
label_54273c:
    // 0x54273c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x54273cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x542740: 0x8fa80314  lw          $t0, 0x314($sp)
    ctx->pc = 0x542740u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 788)));
    // 0x542744: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x542744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542748: 0x24a53ef0  addiu       $a1, $a1, 0x3EF0
    ctx->pc = 0x542748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16112));
    // 0x54274c: 0x27a60318  addiu       $a2, $sp, 0x318
    ctx->pc = 0x54274cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 792));
    // 0x542750: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x542750u;
    SET_GPR_U32(ctx, 31, 0x542758u);
    ctx->pc = 0x542754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542750u;
    // 0x542754: 0x27a7031c  addiu       $a3, $sp, 0x31C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x542750u, 0x542758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542758u;
label_542758:
    // 0x542758: 0x8fa20318  lw          $v0, 0x318($sp)
    ctx->pc = 0x542758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 792)));
    // 0x54275c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x54275cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x542760: 0x8fa4031c  lw          $a0, 0x31C($sp)
    ctx->pc = 0x542760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 796)));
    // 0x542764: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x542764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x542768: 0xafa20318  sw          $v0, 0x318($sp)
    ctx->pc = 0x542768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 792), GPR_U32(ctx, 2));
    // 0x54276c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x54276Cu;
    {
        const bool branch_taken_0x54276c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x542770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54276Cu;
        // 0x542770: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54276c) {
            ctx->pc = 0x542784u;
            goto label_542784;
        }
    }
    ctx->pc = 0x542774u;
    // 0x542774: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x542774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x542778: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x542778u;
    {
        const bool branch_taken_0x542778 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x54277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542778u;
        // 0x54277c: 0x97a20318  lhu         $v0, 0x318($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542778) {
            ctx->pc = 0x54278Cu;
            goto label_54278c;
        }
    }
    ctx->pc = 0x542780u;
    // 0x542780: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x542780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_542784:
    // 0x542784: 0xafa20318  sw          $v0, 0x318($sp)
    ctx->pc = 0x542784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 792), GPR_U32(ctx, 2));
    // 0x542788: 0x97a20318  lhu         $v0, 0x318($sp)
    ctx->pc = 0x542788u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 792)));
label_54278c:
    // 0x54278c: 0xa7c2000c  sh          $v0, 0xC($fp)
    ctx->pc = 0x54278cu;
    WRITE16(ADD32(GPR_U32(ctx, 30), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x542790: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x542790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_542794:
    // 0x542794: 0x27a901f0  addiu       $t1, $sp, 0x1F0
    ctx->pc = 0x542794u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x542798: 0x27c80025  addiu       $t0, $fp, 0x25
    ctx->pc = 0x542798u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 37));
    // 0x54279c: 0x27c70042  addiu       $a3, $fp, 0x42
    ctx->pc = 0x54279cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 66));
    // 0x5427a0: 0x27a5023c  addiu       $a1, $sp, 0x23C
    ctx->pc = 0x5427a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 572));
    // 0x5427a4: 0x0  nop
    ctx->pc = 0x5427a4u;
    // NOP
label_5427a8:
    // 0x5427a8: 0xe62021  addu        $a0, $a3, $a2
    ctx->pc = 0x5427a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x5427ac: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x5427acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5427b0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x5427b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5427b4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x5427b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x5427b8: 0x28c2000d  slti        $v0, $a2, 0xD
    ctx->pc = 0x5427b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x5427bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5427BCu;
    {
        const bool branch_taken_0x5427bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5427C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5427BCu;
        // 0x5427c0: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5427bc) {
            ctx->pc = 0x5427A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5427a8;
        }
    }
    ctx->pc = 0x5427C4u;
    // 0x5427c4: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x5427c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5427c8: 0x25260080  addiu       $a2, $t1, 0x80
    ctx->pc = 0x5427c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 128));
    // 0x5427cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5427ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5427d0:
    // 0x5427d0: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x5427d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x5427d4: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x5427d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5427d8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x5427d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5427dc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x5427dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x5427e0: 0x28a2001d  slti        $v0, $a1, 0x1D
    ctx->pc = 0x5427e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x5427e4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5427E4u;
    {
        const bool branch_taken_0x5427e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5427E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5427E4u;
        // 0x5427e8: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5427e4) {
            ctx->pc = 0x5427D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5427d0;
        }
    }
    ctx->pc = 0x5427ECu;
    // 0x5427ec: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5427ECu;
    SET_GPR_U32(ctx, 31, 0x5427F4u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5427ECu, 0x5427F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5427F4u;
label_5427f4:
    // 0x5427f4: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x5427F4u;
    {
        const bool branch_taken_0x5427f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5427f4) {
            ctx->pc = 0x5427F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5427F4u;
            // 0x5427f8: 0xa3c00024  sb          $zero, 0x24($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 36), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x542824u;
            goto label_542824;
        }
    }
    ctx->pc = 0x5427FCu;
    // 0x5427fc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x5427fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x542800: 0x97c7000a  lhu         $a3, 0xA($fp)
    ctx->pc = 0x542800u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 10)));
    // 0x542804: 0x24a53f38  addiu       $a1, $a1, 0x3F38
    ctx->pc = 0x542804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16184));
    // 0x542808: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x542808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54280c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x54280Cu;
    SET_GPR_U32(ctx, 31, 0x542814u);
    ctx->pc = 0x542810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54280Cu;
    // 0x542810: 0x27c60024  addiu       $a2, $fp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x54280Cu, 0x542814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542814u;
label_542814:
    // 0x542814: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x542814u;
    {
        const bool branch_taken_0x542814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x542814) {
            ctx->pc = 0x542824u;
            goto label_542824;
        }
    }
    ctx->pc = 0x54281Cu;
label_54281c:
    // 0x54281c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x54281Cu;
    {
        const bool branch_taken_0x54281c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x542820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54281Cu;
        // 0x542820: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54281c) {
            ctx->pc = 0x5428CCu;
            goto label_5428cc;
        }
    }
    ctx->pc = 0x542824u;
label_542824:
    // 0x542824: 0xc184bae  jal         func_612EB8
    ctx->pc = 0x542824u;
    SET_GPR_U32(ctx, 31, 0x54282Cu);
    ctx->pc = 0x612EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EB8u, 0x542824u, 0x54282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54282Cu;
label_54282c:
    // 0x54282c: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x54282Cu;
    {
        const bool branch_taken_0x54282c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54282c) {
            ctx->pc = 0x542830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54282Cu;
            // 0x542830: 0x93c20030  lbu         $v0, 0x30($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x542930u;
            goto label_542930;
        }
    }
    ctx->pc = 0x542834u;
    // 0x542834: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x542834u;
    SET_GPR_U32(ctx, 31, 0x54283Cu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x542834u, 0x54283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54283Cu;
label_54283c:
    // 0x54283c: 0x90430055  lbu         $v1, 0x55($v0)
    ctx->pc = 0x54283cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x542840: 0x93a20230  lbu         $v0, 0x230($sp)
    ctx->pc = 0x542840u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x542844: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x542844u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x542848: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x542848u;
    {
        const bool branch_taken_0x542848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542848u;
        // 0x54284c: 0x93a20230  lbu         $v0, 0x230($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542848) {
            ctx->pc = 0x542874u;
            goto label_542874;
        }
    }
    ctx->pc = 0x542850u;
    // 0x542850: 0x93c20029  lbu         $v0, 0x29($fp)
    ctx->pc = 0x542850u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 41)));
    // 0x542854: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x542854u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x542858: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x542858u;
    {
        const bool branch_taken_0x542858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x542858) {
            ctx->pc = 0x54285Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542858u;
            // 0x54285c: 0xa3c00029  sb          $zero, 0x29($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 41), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x542860u;
            goto label_542860;
        }
    }
    ctx->pc = 0x542860u;
label_542860:
    // 0x542860: 0x93c20030  lbu         $v0, 0x30($fp)
    ctx->pc = 0x542860u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x542864: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x542864u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x542868: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x542868u;
    {
        const bool branch_taken_0x542868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x542868) {
            ctx->pc = 0x54286Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542868u;
            // 0x54286c: 0xa3c00030  sb          $zero, 0x30($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 48), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x542870u;
            goto label_542870;
        }
    }
    ctx->pc = 0x542870u;
label_542870:
    // 0x542870: 0x93a20230  lbu         $v0, 0x230($sp)
    ctx->pc = 0x542870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 560)));
label_542874:
    // 0x542874: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x542874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x542878: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x542878u;
    {
        const bool branch_taken_0x542878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542878u;
        // 0x54287c: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542878) {
            ctx->pc = 0x54292Cu;
            goto label_54292c;
        }
    }
    ctx->pc = 0x542880u;
    // 0x542880: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x542880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542884: 0x8c43cf68  lw          $v1, -0x3098($v0)
    ctx->pc = 0x542884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954856)));
    // 0x542888: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x542888u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54288c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x54288Cu;
    {
        const bool branch_taken_0x54288c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x542890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54288Cu;
        // 0x542890: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54288c) {
            ctx->pc = 0x5428CCu;
            goto label_5428cc;
        }
    }
    ctx->pc = 0x542894u;
    // 0x542894: 0x2650cf68  addiu       $s0, $s2, -0x3098
    ctx->pc = 0x542894u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294954856));
label_542898:
    // 0x542898: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x542898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x54289c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x54289Cu;
    SET_GPR_U32(ctx, 31, 0x5428A4u);
    ctx->pc = 0x5428A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54289Cu;
    // 0x5428a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x54289Cu, 0x5428A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5428A4u;
label_5428a4:
    // 0x5428a4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5428A4u;
    {
        const bool branch_taken_0x5428a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5428a4) {
            ctx->pc = 0x5428A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5428A4u;
            // 0x5428a8: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5428C0u;
            goto label_5428c0;
        }
    }
    ctx->pc = 0x5428ACu;
    // 0x5428ac: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x5428acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5428b0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x5428B0u;
    SET_GPR_U32(ctx, 31, 0x5428B8u);
    ctx->pc = 0x5428B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5428B0u;
    // 0x5428b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x5428B0u, 0x5428B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5428B8u;
label_5428b8:
    // 0x5428b8: 0x1040ffd8  beqz        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x5428B8u;
    {
        const bool branch_taken_0x5428b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5428BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5428B8u;
        // 0x5428bc: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5428b8) {
            ctx->pc = 0x54281Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54281c;
        }
    }
    ctx->pc = 0x5428C0u;
label_5428c0:
    // 0x5428c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5428c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5428c4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x5428C4u;
    {
        const bool branch_taken_0x5428c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5428C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5428C4u;
        // 0x5428c8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5428c4) {
            ctx->pc = 0x542898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_542898;
        }
    }
    ctx->pc = 0x5428CCu;
label_5428cc:
    // 0x5428cc: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x5428CCu;
    {
        const bool branch_taken_0x5428cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5428D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5428CCu;
        // 0x5428d0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5428cc) {
            ctx->pc = 0x54292Cu;
            goto label_54292c;
        }
    }
    ctx->pc = 0x5428D4u;
    // 0x5428d4: 0x2643cf68  addiu       $v1, $s2, -0x3098
    ctx->pc = 0x5428d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294954856));
    // 0x5428d8: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5428d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5428dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5428dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5428e0: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x5428e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5428e4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5428E4u;
    {
        const bool branch_taken_0x5428e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5428E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5428E4u;
        // 0x5428e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5428e4) {
            ctx->pc = 0x5428F4u;
            goto label_5428f4;
        }
    }
    ctx->pc = 0x5428ECu;
    // 0x5428ec: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5428ECu;
    {
        const bool branch_taken_0x5428ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5428F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5428ECu;
        // 0x5428f0: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5428ec) {
            ctx->pc = 0x542904u;
            goto label_542904;
        }
    }
    ctx->pc = 0x5428F4u;
label_5428f4:
    // 0x5428f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5428f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5428f8: 0xa3c20035  sb          $v0, 0x35($fp)
    ctx->pc = 0x5428f8u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 53), (uint8_t)GPR_U32(ctx, 2));
    // 0x5428fc: 0xa3c2002e  sb          $v0, 0x2E($fp)
    ctx->pc = 0x5428fcu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 46), (uint8_t)GPR_U32(ctx, 2));
    // 0x542900: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x542900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_542904:
    // 0x542904: 0x2644cf68  addiu       $a0, $s2, -0x3098
    ctx->pc = 0x542904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294954856));
    // 0x542908: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x542908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54290c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x54290cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x542910: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x542910u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x542914: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x542914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x542918: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x542918u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x54291c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x54291Cu;
    {
        const bool branch_taken_0x54291c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x542920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54291Cu;
        // 0x542920: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54291c) {
            ctx->pc = 0x54292Cu;
            goto label_54292c;
        }
    }
    ctx->pc = 0x542924u;
    // 0x542924: 0xa3c20032  sb          $v0, 0x32($fp)
    ctx->pc = 0x542924u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 50), (uint8_t)GPR_U32(ctx, 2));
    // 0x542928: 0xa3c2002b  sb          $v0, 0x2B($fp)
    ctx->pc = 0x542928u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 43), (uint8_t)GPR_U32(ctx, 2));
label_54292c:
    // 0x54292c: 0x93c20030  lbu         $v0, 0x30($fp)
    ctx->pc = 0x54292cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 48)));
label_542930:
    // 0x542930: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x542930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x542934: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x542934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x542938: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x542938u;
    {
        const bool branch_taken_0x542938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x542938) {
            ctx->pc = 0x54293Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542938u;
            // 0x54293c: 0x93c20029  lbu         $v0, 0x29($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 41)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x542974u;
            goto label_542974;
        }
    }
    ctx->pc = 0x542940u;
    // 0x542940: 0x93c20031  lbu         $v0, 0x31($fp)
    ctx->pc = 0x542940u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 49)));
    // 0x542944: 0xa3c00033  sb          $zero, 0x33($fp)
    ctx->pc = 0x542944u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x542948: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x542948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x54294c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x54294cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x542950: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x542950u;
    {
        const bool branch_taken_0x542950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x542954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542950u;
        // 0x542954: 0xa3c00036  sb          $zero, 0x36($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 54), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542950) {
            ctx->pc = 0x54295Cu;
            goto label_54295c;
        }
    }
    ctx->pc = 0x542958u;
    // 0x542958: 0xa3c00031  sb          $zero, 0x31($fp)
    ctx->pc = 0x542958u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 49), (uint8_t)GPR_U32(ctx, 0));
label_54295c:
    // 0x54295c: 0x93c20034  lbu         $v0, 0x34($fp)
    ctx->pc = 0x54295cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x542960: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x542960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x542964: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x542964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x542968: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x542968u;
    {
        const bool branch_taken_0x542968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x542968) {
            ctx->pc = 0x54296Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542968u;
            // 0x54296c: 0xa3c00034  sb          $zero, 0x34($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 52), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x542970u;
            goto label_542970;
        }
    }
    ctx->pc = 0x542970u;
label_542970:
    // 0x542970: 0x93c20029  lbu         $v0, 0x29($fp)
    ctx->pc = 0x542970u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 41)));
label_542974:
    // 0x542974: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x542974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x542978: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x542978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x54297c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x54297Cu;
    {
        const bool branch_taken_0x54297c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54297c) {
            ctx->pc = 0x542980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54297Cu;
            // 0x542980: 0x93c20030  lbu         $v0, 0x30($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5429B8u;
            goto label_5429b8;
        }
    }
    ctx->pc = 0x542984u;
    // 0x542984: 0x93c2002a  lbu         $v0, 0x2A($fp)
    ctx->pc = 0x542984u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 42)));
    // 0x542988: 0xa3c0002c  sb          $zero, 0x2C($fp)
    ctx->pc = 0x542988u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x54298c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x54298cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x542990: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x542990u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x542994: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x542994u;
    {
        const bool branch_taken_0x542994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x542998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542994u;
        // 0x542998: 0xa3c0002f  sb          $zero, 0x2F($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 47), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542994) {
            ctx->pc = 0x5429A0u;
            goto label_5429a0;
        }
    }
    ctx->pc = 0x54299Cu;
    // 0x54299c: 0xa3c0002a  sb          $zero, 0x2A($fp)
    ctx->pc = 0x54299cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 42), (uint8_t)GPR_U32(ctx, 0));
label_5429a0:
    // 0x5429a0: 0x93c2002d  lbu         $v0, 0x2D($fp)
    ctx->pc = 0x5429a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 45)));
    // 0x5429a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5429a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5429a8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5429a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5429ac: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5429ACu;
    {
        const bool branch_taken_0x5429ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5429ac) {
            ctx->pc = 0x5429B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5429ACu;
            // 0x5429b0: 0xa3c0002d  sb          $zero, 0x2D($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 45), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5429B4u;
            goto label_5429b4;
        }
    }
    ctx->pc = 0x5429B4u;
label_5429b4:
    // 0x5429b4: 0x93c20030  lbu         $v0, 0x30($fp)
    ctx->pc = 0x5429b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 48)));
label_5429b8:
    // 0x5429b8: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x5429b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x5429bc: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5429bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5429c0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5429C0u;
    {
        const bool branch_taken_0x5429c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5429c0) {
            ctx->pc = 0x5429C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5429C0u;
            // 0x5429c4: 0x93c20029  lbu         $v0, 0x29($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 41)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5429DCu;
            goto label_5429dc;
        }
    }
    ctx->pc = 0x5429C8u;
    // 0x5429c8: 0xa3c00033  sb          $zero, 0x33($fp)
    ctx->pc = 0x5429c8u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x5429cc: 0xa3c00036  sb          $zero, 0x36($fp)
    ctx->pc = 0x5429ccu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 54), (uint8_t)GPR_U32(ctx, 0));
    // 0x5429d0: 0xa3c00031  sb          $zero, 0x31($fp)
    ctx->pc = 0x5429d0u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x5429d4: 0xa3c00034  sb          $zero, 0x34($fp)
    ctx->pc = 0x5429d4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x5429d8: 0x93c20029  lbu         $v0, 0x29($fp)
    ctx->pc = 0x5429d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 41)));
label_5429dc:
    // 0x5429dc: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x5429dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x5429e0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5429e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5429e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5429E4u;
    {
        const bool branch_taken_0x5429e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5429E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5429E4u;
        // 0x5429e8: 0x7bb003c0  lq          $s0, 0x3C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5429e4) {
            ctx->pc = 0x5429FCu;
            goto label_5429fc;
        }
    }
    ctx->pc = 0x5429ECu;
    // 0x5429ec: 0xa3c0002d  sb          $zero, 0x2D($fp)
    ctx->pc = 0x5429ecu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x5429f0: 0xa3c0002c  sb          $zero, 0x2C($fp)
    ctx->pc = 0x5429f0u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x5429f4: 0xa3c0002f  sb          $zero, 0x2F($fp)
    ctx->pc = 0x5429f4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 47), (uint8_t)GPR_U32(ctx, 0));
    // 0x5429f8: 0xa3c0002a  sb          $zero, 0x2A($fp)
    ctx->pc = 0x5429f8u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 42), (uint8_t)GPR_U32(ctx, 0));
label_5429fc:
    // 0x5429fc: 0x7bb103b0  lq          $s1, 0x3B0($sp)
    ctx->pc = 0x5429fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x542a00: 0x7bb203a0  lq          $s2, 0x3A0($sp)
    ctx->pc = 0x542a00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x542a04: 0x7bb30390  lq          $s3, 0x390($sp)
    ctx->pc = 0x542a04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x542a08: 0x7bb40380  lq          $s4, 0x380($sp)
    ctx->pc = 0x542a08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x542a0c: 0x7bb50370  lq          $s5, 0x370($sp)
    ctx->pc = 0x542a0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x542a10: 0x7bb60360  lq          $s6, 0x360($sp)
    ctx->pc = 0x542a10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x542a14: 0x7bb70350  lq          $s7, 0x350($sp)
    ctx->pc = 0x542a14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x542a18: 0x7bbe0340  lq          $fp, 0x340($sp)
    ctx->pc = 0x542a18u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x542a1c: 0xdfbf0330  ld          $ra, 0x330($sp)
    ctx->pc = 0x542a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x542a20: 0x3e00008  jr          $ra
    ctx->pc = 0x542A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x542A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542A20u;
        // 0x542a24: 0x27bd03d0  addiu       $sp, $sp, 0x3D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 976));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x542A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x542A28u;
}
