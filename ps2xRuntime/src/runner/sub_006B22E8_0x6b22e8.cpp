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

// Function: sub_006B22E8
// Address: 0x6b22e8 - 0x6b25e8
void sub_006B22E8_0x6b22e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B22E8_0x6b22e8");
#endif

    switch (ctx->pc) {
        case 0x6b2320u: goto label_6b2320;
        case 0x6b2330u: goto label_6b2330;
        case 0x6b2400u: goto label_6b2400;
        default: break;
    }

    ctx->pc = 0x6b22e8u;

    // 0x6b22e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b22e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b22ec: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b22ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b22f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6b22f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6b22f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6b22f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6b22f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6b22f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b22fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6b22fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6b2300: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x6b2300u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6b2304: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6b2304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6b2308: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6b2308u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b230c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b230cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b2310: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6b2310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2314: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6b2314u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2318: 0xc1acb90  jal         func_6B2E40
    ctx->pc = 0x6B2318u;
    SET_GPR_U32(ctx, 31, 0x6B2320u);
    ctx->pc = 0x6B231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2318u;
    // 0x6b231c: 0x8c440058  lw          $a0, 0x58($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2E40u, 0x6B2318u, 0x6B2320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2320u;
label_6b2320:
    // 0x6b2320: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6b2320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6b2324: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x6b2324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6b2328: 0x2444c578  addiu       $a0, $v0, -0x3A88
    ctx->pc = 0x6b2328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952312));
    // 0x6b232c: 0x0  nop
    ctx->pc = 0x6b232cu;
    // NOP
label_6b2330:
    // 0x6b2330: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x6b2330u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x6b2334: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x6B2334u;
    {
        const bool branch_taken_0x6b2334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b2334) {
            ctx->pc = 0x6B2338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B2334u;
            // 0x6b2338: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B2370u;
            goto label_6b2370;
        }
    }
    ctx->pc = 0x6B233Cu;
    // 0x6b233c: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x6b233cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6b2340: 0x2862fffe  slti        $v0, $v1, -0x2
    ctx->pc = 0x6b2340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967294) ? 1 : 0);
    // 0x6b2344: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B2344u;
    {
        const bool branch_taken_0x6b2344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2344u;
        // 0x6b2348: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2344) {
            ctx->pc = 0x6B2354u;
            goto label_6b2354;
        }
    }
    ctx->pc = 0x6B234Cu;
    // 0x6b234c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6B234Cu;
    {
        const bool branch_taken_0x6b234c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B234Cu;
        // 0x6b2350: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b234c) {
            ctx->pc = 0x6B2364u;
            goto label_6b2364;
        }
    }
    ctx->pc = 0x6B2354u;
label_6b2354:
    // 0x6b2354: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6b2354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6b2358: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B2358u;
    {
        const bool branch_taken_0x6b2358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b2358) {
            ctx->pc = 0x6B235Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B2358u;
            // 0x6b235c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B2370u;
            goto label_6b2370;
        }
    }
    ctx->pc = 0x6B2360u;
    // 0x6b2360: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6b2360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6b2364:
    // 0x6b2364: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6b2364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6b2368: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x6b2368u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6b236c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x6b236cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_6b2370:
    // 0x6b2370: 0x4a1ffef  bgez        $a1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6B2370u;
    {
        const bool branch_taken_0x6b2370 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x6B2374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2370u;
        // 0x6b2374: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2370) {
            ctx->pc = 0x6B2330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b2330;
        }
    }
    ctx->pc = 0x6B2378u;
    // 0x6b2378: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6b2378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6b237c: 0x16220022  bne         $s1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6B237Cu;
    {
        const bool branch_taken_0x6b237c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B2380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B237Cu;
        // 0x6b2380: 0x2e220007  sltiu       $v0, $s1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b237c) {
            ctx->pc = 0x6B2408u;
            goto label_6b2408;
        }
    }
    ctx->pc = 0x6B2384u;
    // 0x6b2384: 0x1200008f  beqz        $s0, . + 4 + (0x8F << 2)
    ctx->pc = 0x6B2384u;
    {
        const bool branch_taken_0x6b2384 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2384u;
        // 0x6b2388: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2384) {
            ctx->pc = 0x6B25C4u;
            goto label_6b25c4;
        }
    }
    ctx->pc = 0x6B238Cu;
    // 0x6b238c: 0x8f84b8a4  lw          $a0, -0x475C($gp)
    ctx->pc = 0x6b238cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2390: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6b2390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6b2394: 0x24454540  addiu       $a1, $v0, 0x4540
    ctx->pc = 0x6b2394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 17728));
    // 0x6b2398: 0x24684520  addiu       $t0, $v1, 0x4520
    ctx->pc = 0x6b2398u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 17696));
    // 0x6b239c: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6b239cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b23a0: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6b23a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b23a4: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x6b23a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b23a8: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x6b23a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b23ac: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x6b23acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b23b0: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x6b23b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b23b4: 0xb0822407  sdl         $v0, 0x2407($a0)
    ctx->pc = 0x6b23b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b23b8: 0xb4822400  sdr         $v0, 0x2400($a0)
    ctx->pc = 0x6b23b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b23bc: 0xb086240f  sdl         $a2, 0x240F($a0)
    ctx->pc = 0x6b23bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b23c0: 0xb4862408  sdr         $a2, 0x2408($a0)
    ctx->pc = 0x6b23c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b23c4: 0xb0872417  sdl         $a3, 0x2417($a0)
    ctx->pc = 0x6b23c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b23c8: 0xb4872410  sdr         $a3, 0x2410($a0)
    ctx->pc = 0x6b23c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b23cc: 0x85020018  lh          $v0, 0x18($t0)
    ctx->pc = 0x6b23ccu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x8E4538u));
    // 0x6b23d0: 0x8106001a  lb          $a2, 0x1A($t0)
    ctx->pc = 0x6b23d0u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E453Au));
    // 0x6b23d4: 0xa4822418  sh          $v0, 0x2418($a0)
    ctx->pc = 0x6b23d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 9240), (uint16_t)GPR_U32(ctx, 2));
    // 0x6b23d8: 0xa086241a  sb          $a2, 0x241A($a0)
    ctx->pc = 0x6b23d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9242), (uint8_t)GPR_U32(ctx, 6));
    // 0x6b23dc: 0x1a000004  blez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B23DCu;
    {
        const bool branch_taken_0x6b23dc = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x6B23E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B23DCu;
        // 0x6b23e0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b23dc) {
            ctx->pc = 0x6B23F0u;
            goto label_6b23f0;
        }
    }
    ctx->pc = 0x6B23E4u;
    // 0x6b23e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6b23e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6b23e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B23E8u;
    {
        const bool branch_taken_0x6b23e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B23ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B23E8u;
        // 0x6b23ec: 0x24469020  addiu       $a2, $v0, -0x6FE0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b23e8) {
            ctx->pc = 0x6B23F8u;
            goto label_6b23f8;
        }
    }
    ctx->pc = 0x6B23F0u;
label_6b23f0:
    // 0x6b23f0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6b23f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6b23f4: 0x24469028  addiu       $a2, $v0, -0x6FD8
    ctx->pc = 0x6b23f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938664));
label_6b23f8:
    // 0x6b23f8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6B23F8u;
    SET_GPR_U32(ctx, 31, 0x6B2400u);
    ctx->pc = 0x6B23FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B23F8u;
    // 0x6b23fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6B23F8u, 0x6B2400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2400u;
label_6b2400:
    // 0x6b2400: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x6B2400u;
    {
        const bool branch_taken_0x6b2400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2400u;
        // 0x6b2404: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2400) {
            ctx->pc = 0x6B25C8u;
            goto label_6b25c8;
        }
    }
    ctx->pc = 0x6B2408u;
label_6b2408:
    // 0x6b2408: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x6B2408u;
    {
        const bool branch_taken_0x6b2408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2408u;
        // 0x6b240c: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2408) {
            ctx->pc = 0x6B24F0u;
            goto label_6b24f0;
        }
    }
    ctx->pc = 0x6B2410u;
    // 0x6b2410: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6b2410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6b2414: 0x24474580  addiu       $a3, $v0, 0x4580
    ctx->pc = 0x6b2414u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 17792));
    // 0x6b2418: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x6b2418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b241c: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x6b241cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b2420: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6b2420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b2424: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6b2424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b2428: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x6b2428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b242c: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x6b242cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b2430: 0xb2440007  sdl         $a0, 0x7($s2)
    ctx->pc = 0x6b2430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2434: 0xb6440000  sdr         $a0, 0x0($s2)
    ctx->pc = 0x6b2434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2438: 0xb245000f  sdl         $a1, 0xF($s2)
    ctx->pc = 0x6b2438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b243c: 0xb6450008  sdr         $a1, 0x8($s2)
    ctx->pc = 0x6b243cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2440: 0xb2460017  sdl         $a2, 0x17($s2)
    ctx->pc = 0x6b2440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2444: 0xb6460010  sdr         $a2, 0x10($s2)
    ctx->pc = 0x6b2444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2448: 0x68e4001f  ldl         $a0, 0x1F($a3)
    ctx->pc = 0x6b2448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b244c: 0x6ce40018  ldr         $a0, 0x18($a3)
    ctx->pc = 0x6b244cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b2450: 0x68e50027  ldl         $a1, 0x27($a3)
    ctx->pc = 0x6b2450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b2454: 0x6ce50020  ldr         $a1, 0x20($a3)
    ctx->pc = 0x6b2454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b2458: 0x68e6002f  ldl         $a2, 0x2F($a3)
    ctx->pc = 0x6b2458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b245c: 0x6ce60028  ldr         $a2, 0x28($a3)
    ctx->pc = 0x6b245cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b2460: 0xb244001f  sdl         $a0, 0x1F($s2)
    ctx->pc = 0x6b2460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2464: 0xb6440018  sdr         $a0, 0x18($s2)
    ctx->pc = 0x6b2464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2468: 0xb2450027  sdl         $a1, 0x27($s2)
    ctx->pc = 0x6b2468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b246c: 0xb6450020  sdr         $a1, 0x20($s2)
    ctx->pc = 0x6b246cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2470: 0xb246002f  sdl         $a2, 0x2F($s2)
    ctx->pc = 0x6b2470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2474: 0xb6460028  sdr         $a2, 0x28($s2)
    ctx->pc = 0x6b2474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2478: 0x88e40033  lwl         $a0, 0x33($a3)
    ctx->pc = 0x6b2478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 51); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x6b247c: 0x98e40030  lwr         $a0, 0x30($a3)
    ctx->pc = 0x6b247cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 48); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x6b2480: 0x80e50034  lb          $a1, 0x34($a3)
    ctx->pc = 0x6b2480u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 52)));
    // 0x6b2484: 0x80e60035  lb          $a2, 0x35($a3)
    ctx->pc = 0x6b2484u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 53)));
    // 0x6b2488: 0xaa440033  swl         $a0, 0x33($s2)
    ctx->pc = 0x6b2488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 51); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b248c: 0xba440030  swr         $a0, 0x30($s2)
    ctx->pc = 0x6b248cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 48); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b2490: 0xa2450034  sb          $a1, 0x34($s2)
    ctx->pc = 0x6b2490u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 5));
    // 0x6b2494: 0xa2460035  sb          $a2, 0x35($s2)
    ctx->pc = 0x6b2494u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 53), (uint8_t)GPR_U32(ctx, 6));
    // 0x6b2498: 0x80e40036  lb          $a0, 0x36($a3)
    ctx->pc = 0x6b2498u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 54)));
    // 0x6b249c: 0xa2440036  sb          $a0, 0x36($s2)
    ctx->pc = 0x6b249cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 54), (uint8_t)GPR_U32(ctx, 4));
    // 0x6b24a0: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b24a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b24a4: 0x246645b8  addiu       $a2, $v1, 0x45B8
    ctx->pc = 0x6b24a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 17848));
    // 0x6b24a8: 0x68c80007  ldl         $t0, 0x7($a2)
    ctx->pc = 0x6b24a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b24ac: 0x6cc80000  ldr         $t0, 0x0($a2)
    ctx->pc = 0x6b24acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b24b0: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x6b24b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b24b4: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x6b24b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b24b8: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x6b24b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b24bc: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x6b24bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b24c0: 0xb0482407  sdl         $t0, 0x2407($v0)
    ctx->pc = 0x6b24c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 9223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b24c4: 0xb4482400  sdr         $t0, 0x2400($v0)
    ctx->pc = 0x6b24c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 9216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b24c8: 0xb044240f  sdl         $a0, 0x240F($v0)
    ctx->pc = 0x6b24c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 9231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b24cc: 0xb4442408  sdr         $a0, 0x2408($v0)
    ctx->pc = 0x6b24ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 9224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b24d0: 0xb0452417  sdl         $a1, 0x2417($v0)
    ctx->pc = 0x6b24d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 9239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b24d4: 0xb4452410  sdr         $a1, 0x2410($v0)
    ctx->pc = 0x6b24d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 9232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b24d8: 0x8cc80018  lw          $t0, 0x18($a2)
    ctx->pc = 0x6b24d8u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x8E45D0u));
    // 0x6b24dc: 0x84c4001c  lh          $a0, 0x1C($a2)
    ctx->pc = 0x6b24dcu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x8E45D4u));
    // 0x6b24e0: 0xac482418  sw          $t0, 0x2418($v0)
    ctx->pc = 0x6b24e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 9240), GPR_U32(ctx, 8));
    // 0x6b24e4: 0xa444241c  sh          $a0, 0x241C($v0)
    ctx->pc = 0x6b24e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 9244), (uint16_t)GPR_U32(ctx, 4));
    // 0x6b24e8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6B24E8u;
    {
        const bool branch_taken_0x6b24e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B24ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B24E8u;
        // 0x6b24ec: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b24e8) {
            ctx->pc = 0x6B25C4u;
            goto label_6b25c4;
        }
    }
    ctx->pc = 0x6B24F0u;
label_6b24f0:
    // 0x6b24f0: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x6b24f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6b24f4: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x6B24F4u;
    {
        const bool branch_taken_0x6b24f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B24F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B24F4u;
        // 0x6b24f8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b24f4) {
            ctx->pc = 0x6B25C8u;
            goto label_6b25c8;
        }
    }
    ctx->pc = 0x6B24FCu;
    // 0x6b24fc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b24fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b2500: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6b2500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6b2504: 0x244545d8  addiu       $a1, $v0, 0x45D8
    ctx->pc = 0x6b2504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 17880));
    // 0x6b2508: 0x68a70007  ldl         $a3, 0x7($a1)
    ctx->pc = 0x6b2508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b250c: 0x6ca70000  ldr         $a3, 0x0($a1)
    ctx->pc = 0x6b250cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b2510: 0x68a8000f  ldl         $t0, 0xF($a1)
    ctx->pc = 0x6b2510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b2514: 0x6ca80008  ldr         $t0, 0x8($a1)
    ctx->pc = 0x6b2514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b2518: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x6b2518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b251c: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x6b251cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b2520: 0xb2470007  sdl         $a3, 0x7($s2)
    ctx->pc = 0x6b2520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2524: 0xb6470000  sdr         $a3, 0x0($s2)
    ctx->pc = 0x6b2524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2528: 0xb248000f  sdl         $t0, 0xF($s2)
    ctx->pc = 0x6b2528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b252c: 0xb6480008  sdr         $t0, 0x8($s2)
    ctx->pc = 0x6b252cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2530: 0xb2440017  sdl         $a0, 0x17($s2)
    ctx->pc = 0x6b2530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2534: 0xb6440010  sdr         $a0, 0x10($s2)
    ctx->pc = 0x6b2534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2538: 0x68a7001f  ldl         $a3, 0x1F($a1)
    ctx->pc = 0x6b2538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b253c: 0x6ca70018  ldr         $a3, 0x18($a1)
    ctx->pc = 0x6b253cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b2540: 0x68a80027  ldl         $t0, 0x27($a1)
    ctx->pc = 0x6b2540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b2544: 0x6ca80020  ldr         $t0, 0x20($a1)
    ctx->pc = 0x6b2544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b2548: 0x68a4002f  ldl         $a0, 0x2F($a1)
    ctx->pc = 0x6b2548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b254c: 0x6ca40028  ldr         $a0, 0x28($a1)
    ctx->pc = 0x6b254cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b2550: 0xb247001f  sdl         $a3, 0x1F($s2)
    ctx->pc = 0x6b2550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2554: 0xb6470018  sdr         $a3, 0x18($s2)
    ctx->pc = 0x6b2554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2558: 0xb2480027  sdl         $t0, 0x27($s2)
    ctx->pc = 0x6b2558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b255c: 0xb6480020  sdr         $t0, 0x20($s2)
    ctx->pc = 0x6b255cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2560: 0xb244002f  sdl         $a0, 0x2F($s2)
    ctx->pc = 0x6b2560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2564: 0xb6440028  sdr         $a0, 0x28($s2)
    ctx->pc = 0x6b2564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2568: 0x88a70033  lwl         $a3, 0x33($a1)
    ctx->pc = 0x6b2568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 51); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6b256c: 0x98a70030  lwr         $a3, 0x30($a1)
    ctx->pc = 0x6b256cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 48); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6b2570: 0x80a80034  lb          $t0, 0x34($a1)
    ctx->pc = 0x6b2570u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8E460Cu));
    // 0x6b2574: 0xaa470033  swl         $a3, 0x33($s2)
    ctx->pc = 0x6b2574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 51); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b2578: 0xba470030  swr         $a3, 0x30($s2)
    ctx->pc = 0x6b2578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 48); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b257c: 0xa2480034  sb          $t0, 0x34($s2)
    ctx->pc = 0x6b257cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 8));
    // 0x6b2580: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6b2580u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b2584: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b2584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2588: 0x24644610  addiu       $a0, $v1, 0x4610
    ctx->pc = 0x6b2588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 17936));
    // 0x6b258c: 0x68860007  ldl         $a2, 0x7($a0)
    ctx->pc = 0x6b258cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b2590: 0x6c860000  ldr         $a2, 0x0($a0)
    ctx->pc = 0x6b2590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b2594: 0x6887000f  ldl         $a3, 0xF($a0)
    ctx->pc = 0x6b2594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b2598: 0x6c870008  ldr         $a3, 0x8($a0)
    ctx->pc = 0x6b2598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b259c: 0x68880017  ldl         $t0, 0x17($a0)
    ctx->pc = 0x6b259cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b25a0: 0x6c880010  ldr         $t0, 0x10($a0)
    ctx->pc = 0x6b25a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b25a4: 0xb0462407  sdl         $a2, 0x2407($v0)
    ctx->pc = 0x6b25a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 9223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b25a8: 0xb4462400  sdr         $a2, 0x2400($v0)
    ctx->pc = 0x6b25a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 9216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b25ac: 0xb047240f  sdl         $a3, 0x240F($v0)
    ctx->pc = 0x6b25acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 9231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b25b0: 0xb4472408  sdr         $a3, 0x2408($v0)
    ctx->pc = 0x6b25b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 9224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b25b4: 0xb0482417  sdl         $t0, 0x2417($v0)
    ctx->pc = 0x6b25b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 9239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b25b8: 0xb4482410  sdr         $t0, 0x2410($v0)
    ctx->pc = 0x6b25b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 9232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b25bc: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x6b25bcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8E4628u));
    // 0x6b25c0: 0xac462418  sw          $a2, 0x2418($v0)
    ctx->pc = 0x6b25c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 9240), GPR_U32(ctx, 6));
label_6b25c4:
    // 0x6b25c4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6b25c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6b25c8:
    // 0x6b25c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6b25c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b25cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6b25ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b25d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6b25d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b25d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6b25d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b25d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b25d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b25dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6B25DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B25E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B25DCu;
        // 0x6b25e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B25DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B25E4u;
    // 0x6b25e4: 0x0  nop
    ctx->pc = 0x6b25e4u;
    // NOP
}
