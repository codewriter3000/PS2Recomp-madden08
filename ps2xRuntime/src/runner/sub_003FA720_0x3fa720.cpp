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

// Function: sub_003FA720
// Address: 0x3fa720 - 0x3fa758
void sub_003FA720_0x3fa720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FA720_0x3fa720");
#endif

    switch (ctx->pc) {
        case 0x3fa748u: goto label_3fa748;
        default: break;
    }

    ctx->pc = 0x3fa720u;

    // 0x3fa720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3fa720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3fa724: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3fa724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fa728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fa72c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3fa72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fa730: 0xa0430704  sb          $v1, 0x704($v0)
    ctx->pc = 0x3fa730u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1796), (uint8_t)GPR_U32(ctx, 3));
    // 0x3fa734: 0x24440f48  addiu       $a0, $v0, 0xF48
    ctx->pc = 0x3fa734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3912));
    // 0x3fa738: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fa738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa73c: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x3fa73cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x3fa740: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FA740u;
    SET_GPR_U32(ctx, 31, 0x3FA748u);
    ctx->pc = 0x3FA744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA740u;
    // 0x3fa744: 0xac4006ec  sw          $zero, 0x6EC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 1772), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FA740u, 0x3FA748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA748u;
label_3fa748:
    // 0x3fa748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fa748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fa74c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA74Cu;
        // 0x3fa750: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA754u;
    // 0x3fa754: 0x0  nop
    ctx->pc = 0x3fa754u;
    // NOP
}
