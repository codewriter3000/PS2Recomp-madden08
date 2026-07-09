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

// Function: FUN_003a30f0
// Address: 0x3a30f0 - 0x3a311c
void FUN_003a30f0_0x3a30f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a30f0_0x3a30f0");
#endif

    switch (ctx->pc) {
        case 0x3a3108u: goto label_3a3108;
        case 0x3a3110u: goto label_3a3110;
        default: break;
    }

    ctx->pc = 0x3a30f0u;

    // 0x3a30f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a30f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a30f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a30f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a30f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A30F8u;
    {
        const bool branch_taken_0x3a30f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A30FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A30F8u;
        // 0x3a30fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a30f8) {
            ctx->pc = 0x3A3108u;
            goto label_3a3108;
        }
    }
    ctx->pc = 0x3A3100u;
    // 0x3a3100: 0xc0e8bfe  jal         func_3A2FF8
    ctx->pc = 0x3A3100u;
    SET_GPR_U32(ctx, 31, 0x3A3108u);
    ctx->pc = 0x3A3104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3100u;
    // 0x3a3104: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A2FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A2FF8u, 0x3A3100u, 0x3A3108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3108u;
label_3a3108:
    // 0x3a3108: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3108u;
    SET_GPR_U32(ctx, 31, 0x3A3110u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3108u, 0x3A3110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3110u;
label_3a3110:
    // 0x3a3110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a3114: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3114u;
        // 0x3a3118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A311Cu;
}
