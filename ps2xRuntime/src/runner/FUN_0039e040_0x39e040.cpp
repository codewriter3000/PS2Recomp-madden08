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

// Function: FUN_0039e040
// Address: 0x39e040 - 0x39e070
void FUN_0039e040_0x39e040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e040_0x39e040");
#endif

    switch (ctx->pc) {
        case 0x39e05cu: goto label_39e05c;
        case 0x39e064u: goto label_39e064;
        default: break;
    }

    ctx->pc = 0x39e040u;

    // 0x39e040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39e044: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e048: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39E048u;
    {
        const bool branch_taken_0x39e048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E048u;
        // 0x39e04c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e048) {
            ctx->pc = 0x39E05Cu;
            goto label_39e05c;
        }
    }
    ctx->pc = 0x39E050u;
    // 0x39e050: 0x8f823b10  lw          $v0, 0x3B10($gp)
    ctx->pc = 0x39e050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
    // 0x39e054: 0xc0e0b52  jal         func_382D48
    ctx->pc = 0x39E054u;
    SET_GPR_U32(ctx, 31, 0x39E05Cu);
    ctx->pc = 0x39E058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E054u;
    // 0x39e058: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382D48u, 0x39E054u, 0x39E05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E05Cu;
label_39e05c:
    // 0x39e05c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E05Cu;
    SET_GPR_U32(ctx, 31, 0x39E064u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E05Cu, 0x39E064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E064u;
label_39e064:
    // 0x39e064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39e068: 0x3e00008  jr          $ra
    ctx->pc = 0x39E068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E068u;
        // 0x39e06c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E070u;
}
