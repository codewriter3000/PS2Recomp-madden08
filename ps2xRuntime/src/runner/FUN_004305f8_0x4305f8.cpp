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

// Function: FUN_004305f8
// Address: 0x4305f8 - 0x430624
void FUN_004305f8_0x4305f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004305f8_0x4305f8");
#endif

    switch (ctx->pc) {
        case 0x430608u: goto label_430608;
        case 0x430618u: goto label_430618;
        default: break;
    }

    ctx->pc = 0x4305f8u;

    // 0x4305f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4305f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4305fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4305fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x430600: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x430600u;
    SET_GPR_U32(ctx, 31, 0x430608u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x430600u, 0x430608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430608u;
label_430608:
    // 0x430608: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x430608u;
    {
        const bool branch_taken_0x430608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430608u;
        // 0x43060c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430608) {
            ctx->pc = 0x43061Cu;
            goto label_43061c;
        }
    }
    ctx->pc = 0x430610u;
    // 0x430610: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x430610u;
    SET_GPR_U32(ctx, 31, 0x430618u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x430610u, 0x430618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430618u;
label_430618:
    // 0x430618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x430618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_43061c:
    // 0x43061c: 0x3e00008  jr          $ra
    ctx->pc = 0x43061Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43061Cu;
        // 0x430620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43061Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430624u;
}
