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

// Function: FUN_003b8668
// Address: 0x3b8668 - 0x3b86a8
void FUN_003b8668_0x3b8668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8668_0x3b8668");
#endif

    switch (ctx->pc) {
        case 0x3b868cu: goto label_3b868c;
        case 0x3b869cu: goto label_3b869c;
        default: break;
    }

    ctx->pc = 0x3b8668u;

    // 0x3b8668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b866c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b866cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8670: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8670u;
    {
        const bool branch_taken_0x3b8670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8670u;
        // 0x3b8674: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8670) {
            ctx->pc = 0x3B8694u;
            goto label_3b8694;
        }
    }
    ctx->pc = 0x3B8678u;
    // 0x3b8678: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b867c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b867cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8680: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b8684: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8684u;
    SET_GPR_U32(ctx, 31, 0x3B868Cu);
    ctx->pc = 0x3B8688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8684u;
    // 0x3b8688: 0x8ca40078  lw          $a0, 0x78($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8684u, 0x3B868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B868Cu;
label_3b868c:
    // 0x3b868c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B868Cu;
    {
        const bool branch_taken_0x3b868c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B868Cu;
        // 0x3b8690: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b868c) {
            ctx->pc = 0x3B86A0u;
            goto label_3b86a0;
        }
    }
    ctx->pc = 0x3B8694u;
label_3b8694:
    // 0x3b8694: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8694u;
    SET_GPR_U32(ctx, 31, 0x3B869Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8694u, 0x3B869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B869Cu;
label_3b869c:
    // 0x3b869c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b869cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b86a0:
    // 0x3b86a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B86A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B86A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B86A0u;
        // 0x3b86a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B86A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B86A8u;
}
