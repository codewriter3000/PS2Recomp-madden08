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

// Function: FUN_00680240
// Address: 0x680240 - 0x680278
void FUN_00680240_0x680240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00680240_0x680240");
#endif

    switch (ctx->pc) {
        case 0x680258u: goto label_680258;
        case 0x680264u: goto label_680264;
        case 0x68026cu: goto label_68026c;
        default: break;
    }

    ctx->pc = 0x680240u;

    // 0x680240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x680240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x680244: 0x8f82a62c  lw          $v0, -0x59D4($gp)
    ctx->pc = 0x680244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944300)));
    // 0x680248: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x680248u;
    {
        const bool branch_taken_0x680248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680248u;
        // 0x68024c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680248) {
            ctx->pc = 0x680264u;
            goto label_680264;
        }
    }
    ctx->pc = 0x680250u;
    // 0x680250: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x680250u;
    SET_GPR_U32(ctx, 31, 0x680258u);
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x680250u, 0x680258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680258u;
label_680258:
    // 0x680258: 0xaf82a62c  sw          $v0, -0x59D4($gp)
    ctx->pc = 0x680258u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944300), GPR_U32(ctx, 2));
    // 0x68025c: 0xc1a007e  jal         func_6801F8
    ctx->pc = 0x68025Cu;
    SET_GPR_U32(ctx, 31, 0x680264u);
    ctx->pc = 0x680260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68025Cu;
    // 0x680260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801F8u, 0x68025Cu, 0x680264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680264u;
label_680264:
    // 0x680264: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x680264u;
    SET_GPR_U32(ctx, 31, 0x68026Cu);
    ctx->pc = 0x680268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680264u;
    // 0x680268: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x680264u, 0x68026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68026Cu;
label_68026c:
    // 0x68026c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68026cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680270: 0x3e00008  jr          $ra
    ctx->pc = 0x680270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680270u;
        // 0x680274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680278u;
}
