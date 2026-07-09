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

// Function: FUN_003b8628
// Address: 0x3b8628 - 0x3b8668
void FUN_003b8628_0x3b8628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8628_0x3b8628");
#endif

    switch (ctx->pc) {
        case 0x3b864cu: goto label_3b864c;
        case 0x3b865cu: goto label_3b865c;
        default: break;
    }

    ctx->pc = 0x3b8628u;

    // 0x3b8628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b862c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b862cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8630: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8630u;
    {
        const bool branch_taken_0x3b8630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8630u;
        // 0x3b8634: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8630) {
            ctx->pc = 0x3B8654u;
            goto label_3b8654;
        }
    }
    ctx->pc = 0x3B8638u;
    // 0x3b8638: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b863c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b863cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8640: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b8644: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8644u;
    SET_GPR_U32(ctx, 31, 0x3B864Cu);
    ctx->pc = 0x3B8648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8644u;
    // 0x3b8648: 0x8ca40100  lw          $a0, 0x100($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8644u, 0x3B864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B864Cu;
label_3b864c:
    // 0x3b864c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B864Cu;
    {
        const bool branch_taken_0x3b864c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B864Cu;
        // 0x3b8650: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b864c) {
            ctx->pc = 0x3B8660u;
            goto label_3b8660;
        }
    }
    ctx->pc = 0x3B8654u;
label_3b8654:
    // 0x3b8654: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8654u;
    SET_GPR_U32(ctx, 31, 0x3B865Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8654u, 0x3B865Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B865Cu;
label_3b865c:
    // 0x3b865c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b865cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8660:
    // 0x3b8660: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8660u;
        // 0x3b8664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8668u;
}
