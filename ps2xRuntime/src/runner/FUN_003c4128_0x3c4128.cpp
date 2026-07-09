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

// Function: FUN_003c4128
// Address: 0x3c4128 - 0x3c4154
void FUN_003c4128_0x3c4128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4128_0x3c4128");
#endif

    switch (ctx->pc) {
        case 0x3c4140u: goto label_3c4140;
        case 0x3c4148u: goto label_3c4148;
        default: break;
    }

    ctx->pc = 0x3c4128u;

    // 0x3c4128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c4128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c412c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c412cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c4130: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3C4130u;
    {
        const bool branch_taken_0x3c4130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4130u;
        // 0x3c4134: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4130) {
            ctx->pc = 0x3C4140u;
            goto label_3c4140;
        }
    }
    ctx->pc = 0x3C4138u;
    // 0x3c4138: 0xc0f1012  jal         func_3C4048
    ctx->pc = 0x3C4138u;
    SET_GPR_U32(ctx, 31, 0x3C4140u);
    ctx->pc = 0x3C413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4138u;
    // 0x3c413c: 0x8f844ad4  lw          $a0, 0x4AD4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4048u, 0x3C4138u, 0x3C4140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4140u;
label_3c4140:
    // 0x3c4140: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C4140u;
    SET_GPR_U32(ctx, 31, 0x3C4148u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4140u, 0x3C4148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4148u;
label_3c4148:
    // 0x3c4148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c414c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C414Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C414Cu;
        // 0x3c4150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C414Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4154u;
}
