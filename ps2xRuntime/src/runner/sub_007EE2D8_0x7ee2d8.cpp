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

// Function: sub_007EE2D8
// Address: 0x7ee2d8 - 0x7ee310
void sub_007EE2D8_0x7ee2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EE2D8_0x7ee2d8");
#endif

    switch (ctx->pc) {
        case 0x7ee300u: goto label_7ee300;
        default: break;
    }

    ctx->pc = 0x7ee2d8u;

    // 0x7ee2d8: 0x8f835a30  lw          $v1, 0x5A30($gp)
    ctx->pc = 0x7ee2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23088)));
    // 0x7ee2dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ee2dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ee2e0: 0x8f821fa8  lw          $v0, 0x1FA8($gp)
    ctx->pc = 0x7ee2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8104)));
    // 0x7ee2e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7ee2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee2e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7ee2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7ee2ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ee2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ee2f0: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x7ee2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
    // 0x7ee2f4: 0xaf835a30  sw          $v1, 0x5A30($gp)
    ctx->pc = 0x7ee2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23088), GPR_U32(ctx, 3));
    // 0x7ee2f8: 0xc1fb84a  jal         func_7EE128
    ctx->pc = 0x7EE2F8u;
    SET_GPR_U32(ctx, 31, 0x7EE300u);
    ctx->pc = 0x7EE2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE2F8u;
    // 0x7ee2fc: 0xaf821fa8  sw          $v0, 0x1FA8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 8104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE128u, 0x7EE2F8u, 0x7EE300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE300u;
label_7ee300:
    // 0x7ee300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ee300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ee304: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE304u;
        // 0x7ee308: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE30Cu;
    // 0x7ee30c: 0x0  nop
    ctx->pc = 0x7ee30cu;
    // NOP
}
