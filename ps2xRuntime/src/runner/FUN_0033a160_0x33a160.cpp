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

// Function: FUN_0033a160
// Address: 0x33a160 - 0x33a250
void FUN_0033a160_0x33a160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033a160_0x33a160");
#endif

    switch (ctx->pc) {
        case 0x33a19cu: goto label_33a19c;
        case 0x33a1a8u: goto label_33a1a8;
        case 0x33a1bcu: goto label_33a1bc;
        case 0x33a1d8u: goto label_33a1d8;
        case 0x33a1e8u: goto label_33a1e8;
        case 0x33a1fcu: goto label_33a1fc;
        case 0x33a218u: goto label_33a218;
        case 0x33a22cu: goto label_33a22c;
        default: break;
    }

    ctx->pc = 0x33a160u;

    // 0x33a160: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33a160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x33a164: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x33a164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x33a168: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33a168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x33a16c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x33a16cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a170: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33a170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33a174: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x33a174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x33a178: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x33a178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x33a17c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x33a17cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a180: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x33a180u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a184: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33a184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a188: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33a188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x33a18c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33a18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x33a190: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33a190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33a194: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x33A194u;
    SET_GPR_U32(ctx, 31, 0x33A19Cu);
    ctx->pc = 0x33A198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A194u;
    // 0x33a198: 0x2484b1f0  addiu       $a0, $a0, -0x4E10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33A194u, 0x33A19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A19Cu;
label_33a19c:
    // 0x33a19c: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x33a19cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x33a1a0: 0xc0ce9c6  jal         func_33A718
    ctx->pc = 0x33A1A0u;
    SET_GPR_U32(ctx, 31, 0x33A1A8u);
    ctx->pc = 0x33A1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A1A0u;
    // 0x33a1a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A718u, 0x33A1A0u, 0x33A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A1A8u;
label_33a1a8:
    // 0x33a1a8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33A1A8u;
    {
        const bool branch_taken_0x33a1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A1A8u;
        // 0x33a1ac: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a1a8) {
            ctx->pc = 0x33A1B4u;
            goto label_33a1b4;
        }
    }
    ctx->pc = 0x33A1B0u;
    // 0x33a1b0: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x33a1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_33a1b4:
    // 0x33a1b4: 0xc0ce344  jal         func_338D10
    ctx->pc = 0x33A1B4u;
    SET_GPR_U32(ctx, 31, 0x33A1BCu);
    ctx->pc = 0x33A1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A1B4u;
    // 0x33a1b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33A1B4u, 0x33A1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A1BCu;
label_33a1bc:
    // 0x33a1bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33a1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a1c0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33a1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x33a1c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x33a1c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a1c8: 0x24a5db28  addiu       $a1, $a1, -0x24D8
    ctx->pc = 0x33a1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957864));
    // 0x33a1cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33a1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a1d0: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x33A1D0u;
    SET_GPR_U32(ctx, 31, 0x33A1D8u);
    ctx->pc = 0x33A1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A1D0u;
    // 0x33a1d4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x33A1D0u, 0x33A1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A1D8u;
label_33a1d8:
    // 0x33a1d8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x33A1D8u;
    {
        const bool branch_taken_0x33a1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a1d8) {
            ctx->pc = 0x33A1FCu;
            goto label_33a1fc;
        }
    }
    ctx->pc = 0x33A1E0u;
    // 0x33a1e0: 0xc0ce43e  jal         func_3390F8
    ctx->pc = 0x33A1E0u;
    SET_GPR_U32(ctx, 31, 0x33A1E8u);
    ctx->pc = 0x33A1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A1E0u;
    // 0x33a1e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3390F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3390F8u, 0x33A1E0u, 0x33A1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A1E8u;
label_33a1e8:
    // 0x33a1e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x33a1e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a1ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33a1ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a1f0: 0x2684b1f0  addiu       $a0, $s4, -0x4E10
    ctx->pc = 0x33a1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294947312));
    // 0x33a1f4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x33A1F4u;
    SET_GPR_U32(ctx, 31, 0x33A1FCu);
    ctx->pc = 0x33A1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A1F4u;
    // 0x33a1f8: 0x113040  sll         $a2, $s1, 1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x33A1F4u, 0x33A1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A1FCu;
label_33a1fc:
    // 0x33a1fc: 0x8a620003  lwl         $v0, 0x3($s3)
    ctx->pc = 0x33a1fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x33a200: 0x9a620000  lwr         $v0, 0x0($s3)
    ctx->pc = 0x33a200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x33a204: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x33a204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x33a208: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33a208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a20c: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x33a20cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x33a210: 0xc0ce894  jal         func_33A250
    ctx->pc = 0x33A210u;
    SET_GPR_U32(ctx, 31, 0x33A218u);
    ctx->pc = 0x33A214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A210u;
    // 0x33a214: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A250u, 0x33A210u, 0x33A218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A218u;
label_33a218:
    // 0x33a218: 0x2690b1f0  addiu       $s0, $s4, -0x4E10
    ctx->pc = 0x33a218u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294947312));
    // 0x33a21c: 0x112840  sll         $a1, $s1, 1
    ctx->pc = 0x33a21cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x33a220: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33a220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a224: 0xc0ce406  jal         func_339018
    ctx->pc = 0x33A224u;
    SET_GPR_U32(ctx, 31, 0x33A22Cu);
    ctx->pc = 0x33A228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A224u;
    // 0x33a228: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x339018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339018u, 0x33A224u, 0x33A22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A22Cu;
label_33a22c:
    // 0x33a22c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x33a22cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a230: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33a230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33a234: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33a234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x33a238: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33a238u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33a23c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33a23cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33a240: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x33a240u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33a244: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33a244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33a248: 0x3e00008  jr          $ra
    ctx->pc = 0x33A248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A248u;
        // 0x33a24c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A250u;
}
