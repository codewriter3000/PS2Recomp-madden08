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

// Function: FUN_003ac8f0
// Address: 0x3ac8f0 - 0x3ac938
void FUN_003ac8f0_0x3ac8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac8f0_0x3ac8f0");
#endif

    switch (ctx->pc) {
        case 0x3ac90cu: goto label_3ac90c;
        case 0x3ac928u: goto label_3ac928;
        default: break;
    }

    ctx->pc = 0x3ac8f0u;

    // 0x3ac8f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ac8f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ac8f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac8f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ac8fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ac900: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ac900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac904: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3AC904u;
    SET_GPR_U32(ctx, 31, 0x3AC90Cu);
    ctx->pc = 0x3AC908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC904u;
    // 0x3ac908: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AC904u, 0x3AC90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC90Cu;
label_3ac90c:
    // 0x3ac90c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ac90cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3ac910: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ac910u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3ac914: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3ac914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x3ac918: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ac918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac91c: 0x24a57308  addiu       $a1, $a1, 0x7308
    ctx->pc = 0x3ac91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29448));
    // 0x3ac920: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3AC920u;
    SET_GPR_U32(ctx, 31, 0x3AC928u);
    ctx->pc = 0x3AC924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC920u;
    // 0x3ac924: 0x24c61a48  addiu       $a2, $a2, 0x1A48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3AC920u, 0x3AC928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC928u;
label_3ac928:
    // 0x3ac928: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ac928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ac92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac930: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC930u;
        // 0x3ac934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC938u;
}
