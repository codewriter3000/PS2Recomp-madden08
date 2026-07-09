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

// Function: sub_0048F400
// Address: 0x48f400 - 0x48f428
void sub_0048F400_0x48f400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048F400_0x48f400");
#endif

    switch (ctx->pc) {
        case 0x48f418u: goto label_48f418;
        default: break;
    }

    ctx->pc = 0x48f400u;

    // 0x48f400: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x48f400u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x48f404: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48f404u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48f408: 0x8f8489f0  lw          $a0, -0x7610($gp)
    ctx->pc = 0x48f408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937072)));
    // 0x48f40c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48f40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48f410: 0xc206a70  jal         func_81A9C0
    ctx->pc = 0x48F410u;
    SET_GPR_U32(ctx, 31, 0x48F418u);
    ctx->pc = 0x81A9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A9C0u, 0x48F410u, 0x48F418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F418u;
label_48f418:
    // 0x48f418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48f418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48f41c: 0x3e00008  jr          $ra
    ctx->pc = 0x48F41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48F420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F41Cu;
        // 0x48f420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F424u;
    // 0x48f424: 0x0  nop
    ctx->pc = 0x48f424u;
    // NOP
}
