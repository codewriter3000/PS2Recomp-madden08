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

// Function: sub_00709270
// Address: 0x709270 - 0x709298
void sub_00709270_0x709270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00709270_0x709270");
#endif

    switch (ctx->pc) {
        case 0x709288u: goto label_709288;
        default: break;
    }

    ctx->pc = 0x709270u;

    // 0x709270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x709270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x709274: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x709274u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70927c: 0xaf85ca64  sw          $a1, -0x359C($gp)
    ctx->pc = 0x70927cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953572), GPR_U32(ctx, 5));
    // 0x709280: 0xc1f29e0  jal         func_7CA780
    ctx->pc = 0x709280u;
    SET_GPR_U32(ctx, 31, 0x709288u);
    ctx->pc = 0x709284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709280u;
    // 0x709284: 0xaf82ca60  sw          $v0, -0x35A0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953568), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA780u, 0x709280u, 0x709288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709288u;
label_709288:
    // 0x709288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70928c: 0x3e00008  jr          $ra
    ctx->pc = 0x70928Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70928Cu;
        // 0x709290: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70928Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709294u;
    // 0x709294: 0x0  nop
    ctx->pc = 0x709294u;
    // NOP
}
