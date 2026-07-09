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

// Function: sub_005C3270
// Address: 0x5c3270 - 0x5c32a0
void sub_005C3270_0x5c3270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C3270_0x5c3270");
#endif

    switch (ctx->pc) {
        case 0x5c3280u: goto label_5c3280;
        case 0x5c3290u: goto label_5c3290;
        default: break;
    }

    ctx->pc = 0x5c3270u;

    // 0x5c3270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c3270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c3274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c3274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c3278: 0xc15fb98  jal         func_57EE60
    ctx->pc = 0x5C3278u;
    SET_GPR_U32(ctx, 31, 0x5C3280u);
    ctx->pc = 0x57EE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EE60u, 0x5C3278u, 0x5C3280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3280u;
label_5c3280:
    // 0x5c3280: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C3280u;
    {
        const bool branch_taken_0x5c3280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3280u;
        // 0x5c3284: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3280) {
            ctx->pc = 0x5C3294u;
            goto label_5c3294;
        }
    }
    ctx->pc = 0x5C3288u;
    // 0x5c3288: 0xc170c10  jal         func_5C3040
    ctx->pc = 0x5C3288u;
    SET_GPR_U32(ctx, 31, 0x5C3290u);
    ctx->pc = 0x5C3040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3040u, 0x5C3288u, 0x5C3290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3290u;
label_5c3290:
    // 0x5c3290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c3290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5c3294:
    // 0x5c3294: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C3298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3294u;
        // 0x5c3298: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C329Cu;
    // 0x5c329c: 0x0  nop
    ctx->pc = 0x5c329cu;
    // NOP
}
