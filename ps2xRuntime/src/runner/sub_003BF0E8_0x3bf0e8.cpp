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

// Function: sub_003BF0E8
// Address: 0x3bf0e8 - 0x3bf140
void sub_003BF0E8_0x3bf0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BF0E8_0x3bf0e8");
#endif

    switch (ctx->pc) {
        case 0x3bf130u: goto label_3bf130;
        default: break;
    }

    ctx->pc = 0x3bf0e8u;

    // 0x3bf0e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bf0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bf0ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3bf0ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf0f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bf0f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bf0f4: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3bf0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3bf0f8: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x3bf0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3bf0fc: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x3bf0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x3bf100: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3bf100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3bf104: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3BF104u;
    {
        const bool branch_taken_0x3bf104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF104u;
        // 0x3bf108: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf104) {
            ctx->pc = 0x3BF134u;
            goto label_3bf134;
        }
    }
    ctx->pc = 0x3BF10Cu;
    // 0x3bf10c: 0x88820003  lwl         $v0, 0x3($a0)
    ctx->pc = 0x3bf10cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x3bf110: 0x98820000  lwr         $v0, 0x0($a0)
    ctx->pc = 0x3bf110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x3bf114: 0xa8a20063  swl         $v0, 0x63($a1)
    ctx->pc = 0x3bf114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 99); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3bf118: 0xb8a20060  swr         $v0, 0x60($a1)
    ctx->pc = 0x3bf118u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 96); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3bf11c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3bf11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf120: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x3bf120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3bf124: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3bf124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3bf128: 0xc0efc50  jal         func_3BF140
    ctx->pc = 0x3BF128u;
    SET_GPR_U32(ctx, 31, 0x3BF130u);
    ctx->pc = 0x3BF12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF128u;
    // 0x3bf12c: 0xaca20014  sw          $v0, 0x14($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF140u, 0x3BF128u, 0x3BF130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF130u;
label_3bf130:
    // 0x3bf130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bf134:
    // 0x3bf134: 0x3e00008  jr          $ra
    ctx->pc = 0x3BF134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF134u;
        // 0x3bf138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF13Cu;
    // 0x3bf13c: 0x0  nop
    ctx->pc = 0x3bf13cu;
    // NOP
}
