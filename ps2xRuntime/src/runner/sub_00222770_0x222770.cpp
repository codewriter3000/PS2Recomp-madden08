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

// Function: sub_00222770
// Address: 0x222770 - 0x222b98
void sub_00222770_0x222770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222770_0x222770");
#endif

    switch (ctx->pc) {
        case 0x2227c0u: goto label_2227c0;
        case 0x222818u: goto label_222818;
        case 0x222884u: goto label_222884;
        case 0x2229c0u: goto label_2229c0;
        case 0x2229e8u: goto label_2229e8;
        case 0x222a34u: goto label_222a34;
        case 0x222b38u: goto label_222b38;
        default: break;
    }

    ctx->pc = 0x222770u;

    // 0x222770: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x222770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x222774: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x222774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x222778: 0x7fb701c0  sq          $s7, 0x1C0($sp)
    ctx->pc = 0x222778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 23));
    // 0x22277c: 0x24472cc8  addiu       $a3, $v0, 0x2CC8
    ctx->pc = 0x22277cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
    // 0x222780: 0x7fbe01b0  sq          $fp, 0x1B0($sp)
    ctx->pc = 0x222780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 30));
    // 0x222784: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x222784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x222788: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x222788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
    // 0x22278c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x22278cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222790: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x222790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
    // 0x222794: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x222794u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222798: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x222798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
    // 0x22279c: 0x30e20007  andi        $v0, $a3, 0x7
    ctx->pc = 0x22279cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
    // 0x2227a0: 0x7fb30200  sq          $s3, 0x200($sp)
    ctx->pc = 0x2227a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 19));
    // 0x2227a4: 0x7fb401f0  sq          $s4, 0x1F0($sp)
    ctx->pc = 0x2227a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 20));
    // 0x2227a8: 0x7fb501e0  sq          $s5, 0x1E0($sp)
    ctx->pc = 0x2227a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 21));
    // 0x2227ac: 0x7fb601d0  sq          $s6, 0x1D0($sp)
    ctx->pc = 0x2227acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 22));
    // 0x2227b0: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x2227b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
    // 0x2227b4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2227B4u;
    {
        const bool branch_taken_0x2227b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2227B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2227B4u;
        // 0x2227b8: 0xafa50190  sw          $a1, 0x190($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2227b4) {
            ctx->pc = 0x222814u;
            goto label_222814;
        }
    }
    ctx->pc = 0x2227BCu;
    // 0x2227bc: 0x24e20080  addiu       $v0, $a3, 0x80
    ctx->pc = 0x2227bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_2227c0:
    // 0x2227c0: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x2227c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2227c4: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x2227c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2227c8: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x2227c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x2227cc: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x2227ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x2227d0: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x2227d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x2227d4: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x2227d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x2227d8: 0x68e8001f  ldl         $t0, 0x1F($a3)
    ctx->pc = 0x2227d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x2227dc: 0x6ce80018  ldr         $t0, 0x18($a3)
    ctx->pc = 0x2227dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x2227e0: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x2227e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2227e4: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x2227e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2227e8: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x2227e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2227ec: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x2227ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2227f0: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x2227f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2227f4: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x2227f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2227f8: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x2227f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2227fc: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x2227fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x222800: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x222800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x222804: 0x14e2ffee  bne         $a3, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x222804u;
    {
        const bool branch_taken_0x222804 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x222808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222804u;
        // 0x222808: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222804) {
            ctx->pc = 0x2227C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2227c0;
        }
    }
    ctx->pc = 0x22280Cu;
    // 0x22280c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x22280Cu;
    {
        const bool branch_taken_0x22280c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22280c) {
            ctx->pc = 0x222844u;
            goto label_222844;
        }
    }
    ctx->pc = 0x222814u;
label_222814:
    // 0x222814: 0x24e20080  addiu       $v0, $a3, 0x80
    ctx->pc = 0x222814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_222818:
    // 0x222818: 0xdce90000  ld          $t1, 0x0($a3)
    ctx->pc = 0x222818u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x22281c: 0xdce40008  ld          $a0, 0x8($a3)
    ctx->pc = 0x22281cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x222820: 0xdce50010  ld          $a1, 0x10($a3)
    ctx->pc = 0x222820u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x222824: 0xdce60018  ld          $a2, 0x18($a3)
    ctx->pc = 0x222824u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x222828: 0xfc690000  sd          $t1, 0x0($v1)
    ctx->pc = 0x222828u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 9));
    // 0x22282c: 0xfc640008  sd          $a0, 0x8($v1)
    ctx->pc = 0x22282cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 4));
    // 0x222830: 0xfc650010  sd          $a1, 0x10($v1)
    ctx->pc = 0x222830u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 5));
    // 0x222834: 0xfc660018  sd          $a2, 0x18($v1)
    ctx->pc = 0x222834u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 6));
    // 0x222838: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x222838u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x22283c: 0x14e2fff6  bne         $a3, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x22283Cu;
    {
        const bool branch_taken_0x22283c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x222840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22283Cu;
        // 0x222840: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22283c) {
            ctx->pc = 0x222818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_222818;
        }
    }
    ctx->pc = 0x222844u;
label_222844:
    // 0x222844: 0x68e80007  ldl         $t0, 0x7($a3)
    ctx->pc = 0x222844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x222848: 0x6ce80000  ldr         $t0, 0x0($a3)
    ctx->pc = 0x222848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x22284c: 0xb0680007  sdl         $t0, 0x7($v1)
    ctx->pc = 0x22284cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x222850: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x222850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222854: 0xb4680000  sdr         $t0, 0x0($v1)
    ctx->pc = 0x222854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x222858: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x222858u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22285c: 0xa3c20000  sb          $v0, 0x0($fp)
    ctx->pc = 0x22285cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x222860: 0x24a52d50  addiu       $a1, $a1, 0x2D50
    ctx->pc = 0x222860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11600));
    // 0x222864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222868: 0xa3a00180  sb          $zero, 0x180($sp)
    ctx->pc = 0x222868u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 384), (uint8_t)GPR_U32(ctx, 0));
    // 0x22286c: 0x8fa70190  lw          $a3, 0x190($sp)
    ctx->pc = 0x22286cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x222870: 0x27a60184  addiu       $a2, $sp, 0x184
    ctx->pc = 0x222870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x222874: 0xafa00188  sw          $zero, 0x188($sp)
    ctx->pc = 0x222874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 0));
    // 0x222878: 0xafa0018c  sw          $zero, 0x18C($sp)
    ctx->pc = 0x222878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 0));
    // 0x22287c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22287Cu;
    SET_GPR_U32(ctx, 31, 0x222884u);
    ctx->pc = 0x222880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22287Cu;
    // 0x222880: 0xafa00184  sw          $zero, 0x184($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22287Cu, 0x222884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222884u;
label_222884:
    // 0x222884: 0x8fa30184  lw          $v1, 0x184($sp)
    ctx->pc = 0x222884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x222888: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x222888u;
    {
        const bool branch_taken_0x222888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222888u;
        // 0x22288c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222888) {
            ctx->pc = 0x222894u;
            goto label_222894;
        }
    }
    ctx->pc = 0x222890u;
    // 0x222890: 0xa3c00000  sb          $zero, 0x0($fp)
    ctx->pc = 0x222890u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
label_222894:
    // 0x222894: 0x14e000b3  bnez        $a3, . + 4 + (0xB3 << 2)
    ctx->pc = 0x222894u;
    {
        const bool branch_taken_0x222894 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x222898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222894u;
        // 0x222898: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222894) {
            ctx->pc = 0x222B64u;
            goto label_222b64;
        }
    }
    ctx->pc = 0x22289Cu;
    // 0x22289c: 0x93c20000  lbu         $v0, 0x0($fp)
    ctx->pc = 0x22289cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2228a0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2228a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2228a4: 0x14480047  bne         $v0, $t0, . + 4 + (0x47 << 2)
    ctx->pc = 0x2228A4u;
    {
        const bool branch_taken_0x2228a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x2228A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2228A4u;
        // 0x2228a8: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2228a4) {
            ctx->pc = 0x2229C4u;
            goto label_2229c4;
        }
    }
    ctx->pc = 0x2228ACu;
    // 0x2228ac: 0x27a40164  addiu       $a0, $sp, 0x164
    ctx->pc = 0x2228acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x2228b0: 0xafa500b0  sw          $a1, 0xB0($sp)
    ctx->pc = 0x2228b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 5));
    // 0x2228b4: 0x27a20108  addiu       $v0, $sp, 0x108
    ctx->pc = 0x2228b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x2228b8: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x2228b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x2228bc: 0xafa40098  sw          $a0, 0x98($sp)
    ctx->pc = 0x2228bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 4));
    // 0x2228c0: 0x27a4016c  addiu       $a0, $sp, 0x16C
    ctx->pc = 0x2228c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    // 0x2228c4: 0xafa500c0  sw          $a1, 0xC0($sp)
    ctx->pc = 0x2228c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 5));
    // 0x2228c8: 0x27a500f8  addiu       $a1, $sp, 0xF8
    ctx->pc = 0x2228c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x2228cc: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x2228ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    // 0x2228d0: 0x27a400fc  addiu       $a0, $sp, 0xFC
    ctx->pc = 0x2228d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x2228d4: 0xafa500d0  sw          $a1, 0xD0($sp)
    ctx->pc = 0x2228d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 5));
    // 0x2228d8: 0x27a50188  addiu       $a1, $sp, 0x188
    ctx->pc = 0x2228d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x2228dc: 0xafa400c8  sw          $a0, 0xC8($sp)
    ctx->pc = 0x2228dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 4));
    // 0x2228e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2228e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2228e4: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x2228e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x2228e8: 0x27a70124  addiu       $a3, $sp, 0x124
    ctx->pc = 0x2228e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x2228ec: 0x27a80128  addiu       $t0, $sp, 0x128
    ctx->pc = 0x2228ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x2228f0: 0x27a9012c  addiu       $t1, $sp, 0x12C
    ctx->pc = 0x2228f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x2228f4: 0x27aa0130  addiu       $t2, $sp, 0x130
    ctx->pc = 0x2228f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x2228f8: 0x27ab0134  addiu       $t3, $sp, 0x134
    ctx->pc = 0x2228f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x2228fc: 0x27a40174  addiu       $a0, $sp, 0x174
    ctx->pc = 0x2228fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x222900: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x222900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
    // 0x222904: 0x27a3011c  addiu       $v1, $sp, 0x11C
    ctx->pc = 0x222904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x222908: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x222908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x22290c: 0x27ac0138  addiu       $t4, $sp, 0x138
    ctx->pc = 0x22290cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x222910: 0x27ad013c  addiu       $t5, $sp, 0x13C
    ctx->pc = 0x222910u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x222914: 0x27ae0140  addiu       $t6, $sp, 0x140
    ctx->pc = 0x222914u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x222918: 0x27af0144  addiu       $t7, $sp, 0x144
    ctx->pc = 0x222918u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x22291c: 0x27b00148  addiu       $s0, $sp, 0x148
    ctx->pc = 0x22291cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x222920: 0x27b1014c  addiu       $s1, $sp, 0x14C
    ctx->pc = 0x222920u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x222924: 0x27b20150  addiu       $s2, $sp, 0x150
    ctx->pc = 0x222924u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x222928: 0x27b30154  addiu       $s3, $sp, 0x154
    ctx->pc = 0x222928u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x22292c: 0x27b40158  addiu       $s4, $sp, 0x158
    ctx->pc = 0x22292cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x222930: 0x27b5015c  addiu       $s5, $sp, 0x15C
    ctx->pc = 0x222930u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x222934: 0x27b60160  addiu       $s6, $sp, 0x160
    ctx->pc = 0x222934u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x222938: 0x27b80168  addiu       $t8, $sp, 0x168
    ctx->pc = 0x222938u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x22293c: 0x27b90104  addiu       $t9, $sp, 0x104
    ctx->pc = 0x22293cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x222940: 0xafa400d8  sw          $a0, 0xD8($sp)
    ctx->pc = 0x222940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 4));
    // 0x222944: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x222944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222948: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x222948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x22294c: 0x24a52d88  addiu       $a1, $a1, 0x2D88
    ctx->pc = 0x22294cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11656));
    // 0x222950: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x222950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x222954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222958: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x222958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x22295c: 0x27a700f4  addiu       $a3, $sp, 0xF4
    ctx->pc = 0x22295cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x222960: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x222960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x222964: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x222964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x222968: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x222968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x22296c: 0x27a8010c  addiu       $t0, $sp, 0x10C
    ctx->pc = 0x22296cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x222970: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x222970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x222974: 0x27a90110  addiu       $t1, $sp, 0x110
    ctx->pc = 0x222974u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x222978: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x222978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x22297c: 0x27aa0114  addiu       $t2, $sp, 0x114
    ctx->pc = 0x22297cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x222980: 0x27ab0118  addiu       $t3, $sp, 0x118
    ctx->pc = 0x222980u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x222984: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x222984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x222988: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x222988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x22298c: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x22298cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x222990: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x222990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x222994: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x222994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x222998: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x222998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x22299c: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x22299cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x2229a0: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x2229a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x2229a4: 0xafb40080  sw          $s4, 0x80($sp)
    ctx->pc = 0x2229a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 20));
    // 0x2229a8: 0xafb50088  sw          $s5, 0x88($sp)
    ctx->pc = 0x2229a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 21));
    // 0x2229ac: 0xafb60090  sw          $s6, 0x90($sp)
    ctx->pc = 0x2229acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 22));
    // 0x2229b0: 0xafb800a0  sw          $t8, 0xA0($sp)
    ctx->pc = 0x2229b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 24));
    // 0x2229b4: 0xafb900a8  sw          $t9, 0xA8($sp)
    ctx->pc = 0x2229b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 25));
    // 0x2229b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2229B8u;
    SET_GPR_U32(ctx, 31, 0x2229C0u);
    ctx->pc = 0x2229BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2229B8u;
    // 0x2229bc: 0xafa200e8  sw          $v0, 0xE8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2229B8u, 0x2229C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2229C0u;
label_2229c0:
    // 0x2229c0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2229c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2229c4:
    // 0x2229c4: 0x14e00067  bnez        $a3, . + 4 + (0x67 << 2)
    ctx->pc = 0x2229C4u;
    {
        const bool branch_taken_0x2229c4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2229C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2229C4u;
        // 0x2229c8: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2229c4) {
            ctx->pc = 0x222B64u;
            goto label_222b64;
        }
    }
    ctx->pc = 0x2229CCu;
    // 0x2229cc: 0x93c20000  lbu         $v0, 0x0($fp)
    ctx->pc = 0x2229ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2229d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2229d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2229d4: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2229D4u;
    {
        const bool branch_taken_0x2229d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2229D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2229D4u;
        // 0x2229d8: 0x27a6018c  addiu       $a2, $sp, 0x18C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2229d4) {
            ctx->pc = 0x222A10u;
            goto label_222a10;
        }
    }
    ctx->pc = 0x2229DCu;
    // 0x2229dc: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x2229dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2229e0: 0xc190206  jal         func_640818
    ctx->pc = 0x2229E0u;
    SET_GPR_U32(ctx, 31, 0x2229E8u);
    ctx->pc = 0x2229E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2229E0u;
    // 0x2229e4: 0x8fa50188  lw          $a1, 0x188($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640818u, 0x2229E0u, 0x2229E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2229E8u;
label_2229e8:
    // 0x2229e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2229e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2229ec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2229ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2229f0: 0x10e20003  beq         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2229F0u;
    {
        const bool branch_taken_0x2229f0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2229F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2229F0u;
        // 0x2229f4: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2229f0) {
            ctx->pc = 0x222A00u;
            goto label_222a00;
        }
    }
    ctx->pc = 0x2229F8u;
    // 0x2229f8: 0x14e20004  bne         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2229F8u;
    {
        const bool branch_taken_0x2229f8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x2229FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2229F8u;
        // 0x2229fc: 0x8fa2018c  lw          $v0, 0x18C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2229f8) {
            ctx->pc = 0x222A0Cu;
            goto label_222a0c;
        }
    }
    ctx->pc = 0x222A00u;
label_222a00:
    // 0x222a00: 0xaee0008c  sw          $zero, 0x8C($s7)
    ctx->pc = 0x222a00u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 140), GPR_U32(ctx, 0));
    // 0x222a04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x222A04u;
    {
        const bool branch_taken_0x222a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222A04u;
        // 0x222a08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222a04) {
            ctx->pc = 0x222A10u;
            goto label_222a10;
        }
    }
    ctx->pc = 0x222A0Cu;
label_222a0c:
    // 0x222a0c: 0xaee2008c  sw          $v0, 0x8C($s7)
    ctx->pc = 0x222a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 140), GPR_U32(ctx, 2));
label_222a10:
    // 0x222a10: 0x14e00054  bnez        $a3, . + 4 + (0x54 << 2)
    ctx->pc = 0x222A10u;
    {
        const bool branch_taken_0x222a10 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x222A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222A10u;
        // 0x222a14: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222a10) {
            ctx->pc = 0x222B64u;
            goto label_222b64;
        }
    }
    ctx->pc = 0x222A18u;
    // 0x222a18: 0x93c30000  lbu         $v1, 0x0($fp)
    ctx->pc = 0x222a18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x222a1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x222a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222a20: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x222A20u;
    {
        const bool branch_taken_0x222a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x222A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222A20u;
        // 0x222a24: 0x8fa500f4  lw          $a1, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222a20) {
            ctx->pc = 0x222A44u;
            goto label_222a44;
        }
    }
    ctx->pc = 0x222A28u;
    // 0x222a28: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x222a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x222a2c: 0xc08893e  jal         func_2224F8
    ctx->pc = 0x222A2Cu;
    SET_GPR_U32(ctx, 31, 0x222A34u);
    ctx->pc = 0x222A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222A2Cu;
    // 0x222a30: 0x8ee6000c  lw          $a2, 0xC($s7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2224F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2224F8u, 0x222A2Cu, 0x222A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222A34u;
label_222a34:
    // 0x222a34: 0x93a30180  lbu         $v1, 0x180($sp)
    ctx->pc = 0x222a34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x222a38: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x222A38u;
    {
        const bool branch_taken_0x222a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x222A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222A38u;
        // 0x222a3c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222a38) {
            ctx->pc = 0x222A44u;
            goto label_222a44;
        }
    }
    ctx->pc = 0x222A40u;
    // 0x222a40: 0xa3c00000  sb          $zero, 0x0($fp)
    ctx->pc = 0x222a40u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
label_222a44:
    // 0x222a44: 0x14e00047  bnez        $a3, . + 4 + (0x47 << 2)
    ctx->pc = 0x222A44u;
    {
        const bool branch_taken_0x222a44 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x222A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222A44u;
        // 0x222a48: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222a44) {
            ctx->pc = 0x222B64u;
            goto label_222b64;
        }
    }
    ctx->pc = 0x222A4Cu;
    // 0x222a4c: 0x93c30000  lbu         $v1, 0x0($fp)
    ctx->pc = 0x222a4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x222a50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x222a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222a54: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x222A54u;
    {
        const bool branch_taken_0x222a54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x222A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222A54u;
        // 0x222a58: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222a54) {
            ctx->pc = 0x222AB8u;
            goto label_222ab8;
        }
    }
    ctx->pc = 0x222A5Cu;
    // 0x222a5c: 0x8ee30014  lw          $v1, 0x14($s7)
    ctx->pc = 0x222a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
    // 0x222a60: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x222A60u;
    {
        const bool branch_taken_0x222a60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x222a60) {
            ctx->pc = 0x222A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222A60u;
            // 0x222a64: 0xa3c00000  sb          $zero, 0x0($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222A68u;
            goto label_222a68;
        }
    }
    ctx->pc = 0x222A68u;
label_222a68:
    // 0x222a68: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x222a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x222a6c: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x222a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x222a70: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x222a70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x222a74: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x222A74u;
    {
        const bool branch_taken_0x222a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222a74) {
            ctx->pc = 0x222A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222A74u;
            // 0x222a78: 0x8ee2001c  lw          $v0, 0x1C($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222A88u;
            goto label_222a88;
        }
    }
    ctx->pc = 0x222A7Cu;
    // 0x222a7c: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x222A7Cu;
    {
        const bool branch_taken_0x222a7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x222a7c) {
            ctx->pc = 0x222A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222A7Cu;
            // 0x222a80: 0xa3c00000  sb          $zero, 0x0($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222A84u;
            goto label_222a84;
        }
    }
    ctx->pc = 0x222A84u;
label_222a84:
    // 0x222a84: 0x8ee2001c  lw          $v0, 0x1C($s7)
    ctx->pc = 0x222a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
label_222a88:
    // 0x222a88: 0x8fa30104  lw          $v1, 0x104($sp)
    ctx->pc = 0x222a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x222a8c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x222a8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x222a90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x222A90u;
    {
        const bool branch_taken_0x222a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x222A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222A90u;
        // 0x222a94: 0x2c620008  sltiu       $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222a90) {
            ctx->pc = 0x222AA0u;
            goto label_222aa0;
        }
    }
    ctx->pc = 0x222A98u;
    // 0x222a98: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x222A98u;
    {
        const bool branch_taken_0x222a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222a98) {
            ctx->pc = 0x222A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222A98u;
            // 0x222a9c: 0xa3c00000  sb          $zero, 0x0($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222AA0u;
            goto label_222aa0;
        }
    }
    ctx->pc = 0x222AA0u;
label_222aa0:
    // 0x222aa0: 0x8ee30020  lw          $v1, 0x20($s7)
    ctx->pc = 0x222aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 32)));
    // 0x222aa4: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x222aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x222aa8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x222AA8u;
    {
        const bool branch_taken_0x222aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x222AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222AA8u;
        // 0x222aac: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222aa8) {
            ctx->pc = 0x222AB8u;
            goto label_222ab8;
        }
    }
    ctx->pc = 0x222AB0u;
    // 0x222ab0: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x222AB0u;
    {
        const bool branch_taken_0x222ab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x222ab0) {
            ctx->pc = 0x222AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222AB0u;
            // 0x222ab4: 0xa3c00000  sb          $zero, 0x0($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222AB8u;
            goto label_222ab8;
        }
    }
    ctx->pc = 0x222AB8u;
label_222ab8:
    // 0x222ab8: 0x14e0002a  bnez        $a3, . + 4 + (0x2A << 2)
    ctx->pc = 0x222AB8u;
    {
        const bool branch_taken_0x222ab8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x222ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222AB8u;
        // 0x222abc: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ab8) {
            ctx->pc = 0x222B64u;
            goto label_222b64;
        }
    }
    ctx->pc = 0x222AC0u;
    // 0x222ac0: 0x93c40000  lbu         $a0, 0x0($fp)
    ctx->pc = 0x222ac0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x222ac4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x222ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222ac8: 0x14820011  bne         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x222AC8u;
    {
        const bool branch_taken_0x222ac8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x222ac8) {
            ctx->pc = 0x222B10u;
            goto label_222b10;
        }
    }
    ctx->pc = 0x222AD0u;
    // 0x222ad0: 0x8ee30010  lw          $v1, 0x10($s7)
    ctx->pc = 0x222ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
    // 0x222ad4: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x222AD4u;
    {
        const bool branch_taken_0x222ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x222AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222AD4u;
        // 0x222ad8: 0x8fa200f8  lw          $v0, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ad4) {
            ctx->pc = 0x222B08u;
            goto label_222b08;
        }
    }
    ctx->pc = 0x222ADCu;
    // 0x222adc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x222ADCu;
    {
        const bool branch_taken_0x222adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x222AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222ADCu;
        // 0x222ae0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222adc) {
            ctx->pc = 0x222AF4u;
            goto label_222af4;
        }
    }
    ctx->pc = 0x222AE4u;
    // 0x222ae4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x222AE4u;
    {
        const bool branch_taken_0x222ae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x222AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222AE4u;
        // 0x222ae8: 0x8fa200f8  lw          $v0, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ae4) {
            ctx->pc = 0x222B08u;
            goto label_222b08;
        }
    }
    ctx->pc = 0x222AECu;
    // 0x222aec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x222AECu;
    {
        const bool branch_taken_0x222aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222aec) {
            ctx->pc = 0x222B10u;
            goto label_222b10;
        }
    }
    ctx->pc = 0x222AF4u;
label_222af4:
    // 0x222af4: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x222af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x222af8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x222AF8u;
    {
        const bool branch_taken_0x222af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222af8) {
            ctx->pc = 0x222B10u;
            goto label_222b10;
        }
    }
    ctx->pc = 0x222B00u;
    // 0x222b00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x222B00u;
    {
        const bool branch_taken_0x222b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222B00u;
        // 0x222b04: 0xa3c00000  sb          $zero, 0x0($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222b00) {
            ctx->pc = 0x222B10u;
            goto label_222b10;
        }
    }
    ctx->pc = 0x222B08u;
label_222b08:
    // 0x222b08: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x222B08u;
    {
        const bool branch_taken_0x222b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222b08) {
            ctx->pc = 0x222B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222B08u;
            // 0x222b0c: 0xa3c00000  sb          $zero, 0x0($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222B10u;
            goto label_222b10;
        }
    }
    ctx->pc = 0x222B10u;
label_222b10:
    // 0x222b10: 0x14e00014  bnez        $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x222B10u;
    {
        const bool branch_taken_0x222b10 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x222B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222B10u;
        // 0x222b14: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222b10) {
            ctx->pc = 0x222B64u;
            goto label_222b64;
        }
    }
    ctx->pc = 0x222B18u;
    // 0x222b18: 0x93c30000  lbu         $v1, 0x0($fp)
    ctx->pc = 0x222b18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x222b1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x222b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222b20: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x222B20u;
    {
        const bool branch_taken_0x222b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x222B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222B20u;
        // 0x222b24: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222b20) {
            ctx->pc = 0x222B68u;
            goto label_222b68;
        }
    }
    ctx->pc = 0x222B28u;
    // 0x222b28: 0x27a5010c  addiu       $a1, $sp, 0x10C
    ctx->pc = 0x222b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x222b2c: 0x26e40024  addiu       $a0, $s7, 0x24
    ctx->pc = 0x222b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 36));
    // 0x222b30: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x222b30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x222b34: 0x0  nop
    ctx->pc = 0x222b34u;
    // NOP
label_222b38:
    // 0x222b38: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x222b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x222b3c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x222b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x222b40: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x222b40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x222b44: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x222B44u;
    {
        const bool branch_taken_0x222b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222b44) {
            ctx->pc = 0x222B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222B44u;
            // 0x222b48: 0xa3c00000  sb          $zero, 0x0($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222B4Cu;
            goto label_222b4c;
        }
    }
    ctx->pc = 0x222B4Cu;
label_222b4c:
    // 0x222b4c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x222b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x222b50: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x222b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x222b54: 0x2cc20022  sltiu       $v0, $a2, 0x22
    ctx->pc = 0x222b54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x222b58: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x222B58u;
    {
        const bool branch_taken_0x222b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x222B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222B58u;
        // 0x222b5c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222b58) {
            ctx->pc = 0x222B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_222b38;
        }
    }
    ctx->pc = 0x222B60u;
    // 0x222b60: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x222b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_222b64:
    // 0x222b64: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x222b64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_222b68:
    // 0x222b68: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x222b68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x222b6c: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x222b6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x222b70: 0x7bb30200  lq          $s3, 0x200($sp)
    ctx->pc = 0x222b70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x222b74: 0x7bb401f0  lq          $s4, 0x1F0($sp)
    ctx->pc = 0x222b74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x222b78: 0x7bb501e0  lq          $s5, 0x1E0($sp)
    ctx->pc = 0x222b78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x222b7c: 0x7bb601d0  lq          $s6, 0x1D0($sp)
    ctx->pc = 0x222b7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x222b80: 0x7bb701c0  lq          $s7, 0x1C0($sp)
    ctx->pc = 0x222b80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x222b84: 0x7bbe01b0  lq          $fp, 0x1B0($sp)
    ctx->pc = 0x222b84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x222b88: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x222b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x222b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x222B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x222B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222B8Cu;
        // 0x222b90: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222B94u;
    // 0x222b94: 0x0  nop
    ctx->pc = 0x222b94u;
    // NOP
}
