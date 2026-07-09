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

// Function: FUN_00484620
// Address: 0x484620 - 0x48464c
void FUN_00484620_0x484620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484620_0x484620");
#endif

    switch (ctx->pc) {
        case 0x484634u: goto label_484634;
        case 0x48463cu: goto label_48463c;
        default: break;
    }

    ctx->pc = 0x484620u;

    // 0x484620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484624: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x484624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x484628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48462c: 0xc1c2698  jal         func_709A60
    ctx->pc = 0x48462Cu;
    SET_GPR_U32(ctx, 31, 0x484634u);
    ctx->pc = 0x484630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48462Cu;
    // 0x484630: 0x24848508  addiu       $a0, $a0, -0x7AF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709A60u, 0x48462Cu, 0x484634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484634u;
label_484634:
    // 0x484634: 0xc1492d8  jal         func_524B60
    ctx->pc = 0x484634u;
    SET_GPR_U32(ctx, 31, 0x48463Cu);
    ctx->pc = 0x484638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484634u;
    // 0x484638: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524B60u, 0x484634u, 0x48463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48463Cu;
label_48463c:
    // 0x48463c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48463cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484644: 0x3e00008  jr          $ra
    ctx->pc = 0x484644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484644u;
        // 0x484648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48464Cu;
}
