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

// Function: sub_0051D200
// Address: 0x51d200 - 0x51d228
void sub_0051D200_0x51d200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051D200_0x51d200");
#endif

    switch (ctx->pc) {
        case 0x51d210u: goto label_51d210;
        case 0x51d218u: goto label_51d218;
        default: break;
    }

    ctx->pc = 0x51d200u;

    // 0x51d200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x51d200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x51d204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51d204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51d208: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x51D208u;
    SET_GPR_U32(ctx, 31, 0x51D210u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x51D208u, 0x51D210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D210u;
label_51d210:
    // 0x51d210: 0xc147460  jal         func_51D180
    ctx->pc = 0x51D210u;
    SET_GPR_U32(ctx, 31, 0x51D218u);
    ctx->pc = 0x51D214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D210u;
    // 0x51d214: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x51D210u, 0x51D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D218u;
label_51d218:
    // 0x51d218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51d218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51d21c: 0x3e00008  jr          $ra
    ctx->pc = 0x51D21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D21Cu;
        // 0x51d220: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D224u;
    // 0x51d224: 0x0  nop
    ctx->pc = 0x51d224u;
    // NOP
}
