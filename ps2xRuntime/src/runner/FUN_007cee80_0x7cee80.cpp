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

// Function: FUN_007cee80
// Address: 0x7cee80 - 0x7ceeb0
void FUN_007cee80_0x7cee80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cee80_0x7cee80");
#endif

    switch (ctx->pc) {
        case 0x7ceea4u: goto label_7ceea4;
        default: break;
    }

    ctx->pc = 0x7cee80u;

    // 0x7cee80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cee80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cee84: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7cee84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cee88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cee88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cee8c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7cee8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cee90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cee90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cee94: 0x2444028c  addiu       $a0, $v0, 0x28C
    ctx->pc = 0x7cee94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 652));
    // 0x7cee98: 0xa0430045  sb          $v1, 0x45($v0)
    ctx->pc = 0x7cee98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 69), (uint8_t)GPR_U32(ctx, 3));
    // 0x7cee9c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7CEE9Cu;
    SET_GPR_U32(ctx, 31, 0x7CEEA4u);
    ctx->pc = 0x7CEEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEE9Cu;
    // 0x7ceea0: 0xac4602ac  sw          $a2, 0x2AC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 684), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7CEE9Cu, 0x7CEEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEEA4u;
label_7ceea4:
    // 0x7ceea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ceea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ceea8: 0x3e00008  jr          $ra
    ctx->pc = 0x7CEEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CEEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEEA8u;
        // 0x7ceeac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CEEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CEEB0u;
}
