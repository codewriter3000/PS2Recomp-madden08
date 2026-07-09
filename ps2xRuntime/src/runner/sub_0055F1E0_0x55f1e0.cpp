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

// Function: sub_0055F1E0
// Address: 0x55f1e0 - 0x55f2f0
void sub_0055F1E0_0x55f1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055F1E0_0x55f1e0");
#endif

    switch (ctx->pc) {
        case 0x55f1fcu: goto label_55f1fc;
        case 0x55f250u: goto label_55f250;
        case 0x55f270u: goto label_55f270;
        case 0x55f288u: goto label_55f288;
        case 0x55f2c0u: goto label_55f2c0;
        case 0x55f2d8u: goto label_55f2d8;
        default: break;
    }

    ctx->pc = 0x55f1e0u;

    // 0x55f1e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x55f1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55f1e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55f1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55f1e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55f1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55f1ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x55f1ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f1f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55f1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55f1f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55F1F4u;
    SET_GPR_U32(ctx, 31, 0x55F1FCu);
    ctx->pc = 0x55F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F1F4u;
    // 0x55f1f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55F1F4u, 0x55F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F1FCu;
label_55f1fc:
    // 0x55f1fc: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x55F1FCu;
    {
        const bool branch_taken_0x55f1fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x55F200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F1FCu;
        // 0x55f200: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f1fc) {
            ctx->pc = 0x55F248u;
            goto label_55f248;
        }
    }
    ctx->pc = 0x55F204u;
    // 0x55f204: 0x244659a8  addiu       $a2, $v0, 0x59A8
    ctx->pc = 0x55f204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 22952));
    // 0x55f208: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x55f208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x55f20c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x55f20cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x55f210: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x55f210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x55f214: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x55f214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x55f218: 0x88c50013  lwl         $a1, 0x13($a2)
    ctx->pc = 0x55f218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x55f21c: 0x98c50010  lwr         $a1, 0x10($a2)
    ctx->pc = 0x55f21cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x55f220: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x55f220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55f224: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x55f224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55f228: 0xb224000f  sdl         $a0, 0xF($s1)
    ctx->pc = 0x55f228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55f22c: 0xb6240008  sdr         $a0, 0x8($s1)
    ctx->pc = 0x55f22cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55f230: 0xaa250013  swl         $a1, 0x13($s1)
    ctx->pc = 0x55f230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x55f234: 0xba250010  swr         $a1, 0x10($s1)
    ctx->pc = 0x55f234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x55f238: 0x80c30014  lb          $v1, 0x14($a2)
    ctx->pc = 0x55f238u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x55f23c: 0xa2230014  sb          $v1, 0x14($s1)
    ctx->pc = 0x55f23cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x55f240: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x55F240u;
    {
        const bool branch_taken_0x55f240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F240u;
        // 0x55f244: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f240) {
            ctx->pc = 0x55F2DCu;
            goto label_55f2dc;
        }
    }
    ctx->pc = 0x55F248u;
label_55f248:
    // 0x55f248: 0xc1a09ca  jal         func_682728
    ctx->pc = 0x55F248u;
    SET_GPR_U32(ctx, 31, 0x55F250u);
    ctx->pc = 0x682728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682728u, 0x55F248u, 0x55F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F250u;
label_55f250:
    // 0x55f250: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x55F250u;
    {
        const bool branch_taken_0x55f250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F250u;
        // 0x55f254: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f250) {
            ctx->pc = 0x55F2C8u;
            goto label_55f2c8;
        }
    }
    ctx->pc = 0x55F258u;
    // 0x55f258: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x55f258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x55f25c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x55f25cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x55f260: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55F260u;
    {
        const bool branch_taken_0x55f260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F260u;
        // 0x55f264: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f260) {
            ctx->pc = 0x55F27Cu;
            goto label_55f27c;
        }
    }
    ctx->pc = 0x55F268u;
    // 0x55f268: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55F268u;
    SET_GPR_U32(ctx, 31, 0x55F270u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55F268u, 0x55F270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F270u;
label_55f270:
    // 0x55f270: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55F270u;
    {
        const bool branch_taken_0x55f270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F270u;
        // 0x55f274: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f270) {
            ctx->pc = 0x55F290u;
            goto label_55f290;
        }
    }
    ctx->pc = 0x55F278u;
    // 0x55f278: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x55f278u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
label_55f27c:
    // 0x55f27c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55f27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f280: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x55F280u;
    SET_GPR_U32(ctx, 31, 0x55F288u);
    ctx->pc = 0x55F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F280u;
    // 0x55f284: 0x24a559c0  addiu       $a1, $a1, 0x59C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x55F280u, 0x55F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F288u;
label_55f288:
    // 0x55f288: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x55F288u;
    {
        const bool branch_taken_0x55f288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F288u;
        // 0x55f28c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f288) {
            ctx->pc = 0x55F2DCu;
            goto label_55f2dc;
        }
    }
    ctx->pc = 0x55F290u;
label_55f290:
    // 0x55f290: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55f290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f294: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x55F294u;
    {
        const bool branch_taken_0x55f294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55f294) {
            ctx->pc = 0x55F298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55F294u;
            // 0x55f298: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x55F29Cu;
            goto label_55f29c;
        }
    }
    ctx->pc = 0x55F29Cu;
label_55f29c:
    // 0x55f29c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x55f29cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x55f2a0: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x55f2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x55f2a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55f2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f2a8: 0x24a559d8  addiu       $a1, $a1, 0x59D8
    ctx->pc = 0x55f2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23000));
    // 0x55f2ac: 0x24c6fff6  addiu       $a2, $a2, -0xA
    ctx->pc = 0x55f2acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967286));
    // 0x55f2b0: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x55f2b0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x55f2b4: 0x3012  mflo        $a2
    ctx->pc = 0x55f2b4u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x55f2b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x55F2B8u;
    SET_GPR_U32(ctx, 31, 0x55F2C0u);
    ctx->pc = 0x55F2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F2B8u;
    // 0x55f2bc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x55F2B8u, 0x55F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F2C0u;
label_55f2c0:
    // 0x55f2c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x55F2C0u;
    {
        const bool branch_taken_0x55f2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F2C0u;
        // 0x55f2c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f2c0) {
            ctx->pc = 0x55F2DCu;
            goto label_55f2dc;
        }
    }
    ctx->pc = 0x55F2C8u;
label_55f2c8:
    // 0x55f2c8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x55f2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x55f2cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55f2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f2d0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x55F2D0u;
    SET_GPR_U32(ctx, 31, 0x55F2D8u);
    ctx->pc = 0x55F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F2D0u;
    // 0x55f2d4: 0x24a559c0  addiu       $a1, $a1, 0x59C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x55F2D0u, 0x55F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F2D8u;
label_55f2d8:
    // 0x55f2d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x55f2d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_55f2dc:
    // 0x55f2dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55f2dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55f2e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55f2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55f2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x55F2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F2E4u;
        // 0x55f2e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F2ECu;
    // 0x55f2ec: 0x0  nop
    ctx->pc = 0x55f2ecu;
    // NOP
}
