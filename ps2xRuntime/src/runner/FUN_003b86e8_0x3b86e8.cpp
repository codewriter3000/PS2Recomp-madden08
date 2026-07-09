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

// Function: FUN_003b86e8
// Address: 0x3b86e8 - 0x3b8728
void FUN_003b86e8_0x3b86e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b86e8_0x3b86e8");
#endif

    switch (ctx->pc) {
        case 0x3b870cu: goto label_3b870c;
        case 0x3b871cu: goto label_3b871c;
        default: break;
    }

    ctx->pc = 0x3b86e8u;

    // 0x3b86e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b86e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b86ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b86ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b86f0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B86F0u;
    {
        const bool branch_taken_0x3b86f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B86F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B86F0u;
        // 0x3b86f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b86f0) {
            ctx->pc = 0x3B8714u;
            goto label_3b8714;
        }
    }
    ctx->pc = 0x3B86F8u;
    // 0x3b86f8: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b86f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b86fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b86fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8700: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b8704: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B8704u;
    SET_GPR_U32(ctx, 31, 0x3B870Cu);
    ctx->pc = 0x3B8708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8704u;
    // 0x3b8708: 0x8ca40268  lw          $a0, 0x268($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 616)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B8704u, 0x3B870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B870Cu;
label_3b870c:
    // 0x3b870c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B870Cu;
    {
        const bool branch_taken_0x3b870c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B870Cu;
        // 0x3b8710: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b870c) {
            ctx->pc = 0x3B8720u;
            goto label_3b8720;
        }
    }
    ctx->pc = 0x3B8714u;
label_3b8714:
    // 0x3b8714: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8714u;
    SET_GPR_U32(ctx, 31, 0x3B871Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8714u, 0x3B871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B871Cu;
label_3b871c:
    // 0x3b871c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b871cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8720:
    // 0x3b8720: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8720u;
        // 0x3b8724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8728u;
}
