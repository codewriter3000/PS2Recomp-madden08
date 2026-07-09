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

// Function: sub_007A2228
// Address: 0x7a2228 - 0x7a2330
void sub_007A2228_0x7a2228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A2228_0x7a2228");
#endif

    switch (ctx->pc) {
        case 0x7a2278u: goto label_7a2278;
        case 0x7a2280u: goto label_7a2280;
        case 0x7a22acu: goto label_7a22ac;
        case 0x7a22bcu: goto label_7a22bc;
        case 0x7a22c4u: goto label_7a22c4;
        case 0x7a22d8u: goto label_7a22d8;
        case 0x7a22e8u: goto label_7a22e8;
        case 0x7a22f8u: goto label_7a22f8;
        case 0x7a2300u: goto label_7a2300;
        default: break;
    }

    ctx->pc = 0x7a2228u;

    // 0x7a2228: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7a2228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7a222c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7a222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7a2230: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7a2230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7a2234: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7a2234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2238: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7a2238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7a223c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7a223cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2240: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7a2240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7a2244: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x7a2244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7a2248: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7a2248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7a224c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7A224Cu;
    {
        const bool branch_taken_0x7a224c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A224Cu;
        // 0x7a2250: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a224c) {
            ctx->pc = 0x7A2300u;
            goto label_7a2300;
        }
    }
    ctx->pc = 0x7A2254u;
    // 0x7a2254: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a2254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a2258: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7a2258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7a225c: 0x24440ae8  addiu       $a0, $v0, 0xAE8
    ctx->pc = 0x7a225cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2792));
    // 0x7a2260: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a2260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a2264: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a2264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a2268: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x7A2268u;
    {
        const bool branch_taken_0x7a2268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2268u;
        // 0x7a226c: 0x2494004c  addiu       $s4, $a0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2268) {
            ctx->pc = 0x7A2300u;
            goto label_7a2300;
        }
    }
    ctx->pc = 0x7A2270u;
    // 0x7a2270: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7a2270u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a2274: 0x0  nop
    ctx->pc = 0x7a2274u;
    // NOP
label_7a2278:
    // 0x7a2278: 0xc1e8738  jal         func_7A1CE0
    ctx->pc = 0x7A2278u;
    SET_GPR_U32(ctx, 31, 0x7A2280u);
    ctx->pc = 0x7A227Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2278u;
    // 0x7a227c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1CE0u, 0x7A2278u, 0x7A2280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2280u;
label_7a2280:
    // 0x7a2280: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7a2280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2284: 0x600001e  bltz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7A2284u;
    {
        const bool branch_taken_0x7a2284 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7A2288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2284u;
        // 0x7a2288: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2284) {
            ctx->pc = 0x7A2300u;
            goto label_7a2300;
        }
    }
    ctx->pc = 0x7A228Cu;
    // 0x7a228c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a228cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2290: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x7a2290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7a2294: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7a2294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a2298: 0x88620003  lwl         $v0, 0x3($v1)
    ctx->pc = 0x7a2298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x7a229c: 0x98620000  lwr         $v0, 0x0($v1)
    ctx->pc = 0x7a229cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x7a22a0: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x7a22a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7a22a4: 0xc1e8832  jal         func_7A20C8
    ctx->pc = 0x7A22A4u;
    SET_GPR_U32(ctx, 31, 0x7A22ACu);
    ctx->pc = 0x7A22A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A22A4u;
    // 0x7a22a8: 0xbba20000  swr         $v0, 0x0($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A20C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A20C8u, 0x7A22A4u, 0x7A22ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A22ACu;
label_7a22ac:
    // 0x7a22ac: 0x1453000c  bne         $v0, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x7A22ACu;
    {
        const bool branch_taken_0x7a22ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x7a22ac) {
            ctx->pc = 0x7A22E0u;
            goto label_7a22e0;
        }
    }
    ctx->pc = 0x7A22B4u;
    // 0x7a22b4: 0xc1e8fd8  jal         func_7A3F60
    ctx->pc = 0x7A22B4u;
    SET_GPR_U32(ctx, 31, 0x7A22BCu);
    ctx->pc = 0x7A22B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A22B4u;
    // 0x7a22b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A3F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A3F60u, 0x7A22B4u, 0x7A22BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A22BCu;
label_7a22bc:
    // 0x7a22bc: 0xc1e9232  jal         func_7A48C8
    ctx->pc = 0x7A22BCu;
    SET_GPR_U32(ctx, 31, 0x7A22C4u);
    ctx->pc = 0x7A22C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A22BCu;
    // 0x7a22c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A48C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A48C8u, 0x7A22BCu, 0x7A22C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A22C4u;
label_7a22c4:
    // 0x7a22c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a22c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a22c8: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A22C8u;
    {
        const bool branch_taken_0x7a22c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a22c8) {
            ctx->pc = 0x7A22F0u;
            goto label_7a22f0;
        }
    }
    ctx->pc = 0x7A22D0u;
    // 0x7a22d0: 0xc1e87c4  jal         func_7A1F10
    ctx->pc = 0x7A22D0u;
    SET_GPR_U32(ctx, 31, 0x7A22D8u);
    ctx->pc = 0x7A22D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A22D0u;
    // 0x7a22d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1F10u, 0x7A22D0u, 0x7A22D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A22D8u;
label_7a22d8:
    // 0x7a22d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7A22D8u;
    {
        const bool branch_taken_0x7a22d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a22d8) {
            ctx->pc = 0x7A22E8u;
            goto label_7a22e8;
        }
    }
    ctx->pc = 0x7A22E0u;
label_7a22e0:
    // 0x7a22e0: 0xc1e87c4  jal         func_7A1F10
    ctx->pc = 0x7A22E0u;
    SET_GPR_U32(ctx, 31, 0x7A22E8u);
    ctx->pc = 0x7A22E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A22E0u;
    // 0x7a22e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1F10u, 0x7A22E0u, 0x7A22E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A22E8u;
label_7a22e8:
    // 0x7a22e8: 0x1240ffe3  beqz        $s2, . + 4 + (-0x1D << 2)
    ctx->pc = 0x7A22E8u;
    {
        const bool branch_taken_0x7a22e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a22e8) {
            ctx->pc = 0x7A2278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a2278;
        }
    }
    ctx->pc = 0x7A22F0u;
label_7a22f0:
    // 0x7a22f0: 0xc1e87f0  jal         func_7A1FC0
    ctx->pc = 0x7A22F0u;
    SET_GPR_U32(ctx, 31, 0x7A22F8u);
    ctx->pc = 0x7A22F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A22F0u;
    // 0x7a22f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1FC0u, 0x7A22F0u, 0x7A22F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A22F8u;
label_7a22f8:
    // 0x7a22f8: 0xc1e87c4  jal         func_7A1F10
    ctx->pc = 0x7A22F8u;
    SET_GPR_U32(ctx, 31, 0x7A2300u);
    ctx->pc = 0x7A22FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A22F8u;
    // 0x7a22fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1F10u, 0x7A22F8u, 0x7A2300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2300u;
label_7a2300:
    // 0x7a2300: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7a2300u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2304: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7a2304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a2308: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7a2308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a230c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7a230cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a2310: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7a2310u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a2314: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7a2314u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a2318: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a2318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a231c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A231Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A231Cu;
        // 0x7a2320: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A231Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2324u;
    // 0x7a2324: 0x0  nop
    ctx->pc = 0x7a2324u;
    // NOP
    // 0x7a2328: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7a2328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7a232c: 0x0  nop
    ctx->pc = 0x7a232cu;
    // NOP
}
