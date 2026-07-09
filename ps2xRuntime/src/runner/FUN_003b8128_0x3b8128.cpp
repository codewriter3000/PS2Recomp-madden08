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

// Function: FUN_003b8128
// Address: 0x3b8128 - 0x3b8164
void FUN_003b8128_0x3b8128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8128_0x3b8128");
#endif

    switch (ctx->pc) {
        case 0x3b8148u: goto label_3b8148;
        case 0x3b8158u: goto label_3b8158;
        default: break;
    }

    ctx->pc = 0x3b8128u;

    // 0x3b8128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b812c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b812cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8130: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B8130u;
    {
        const bool branch_taken_0x3b8130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8130u;
        // 0x3b8134: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8130) {
            ctx->pc = 0x3B8150u;
            goto label_3b8150;
        }
    }
    ctx->pc = 0x3B8138u;
    // 0x3b8138: 0x8f824780  lw          $v0, 0x4780($gp)
    ctx->pc = 0x3b8138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18304)));
    // 0x3b813c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b813cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8140: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8140u;
    SET_GPR_U32(ctx, 31, 0x3B8148u);
    ctx->pc = 0x3B8144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8140u;
    // 0x3b8144: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8140u, 0x3B8148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8148u;
label_3b8148:
    // 0x3b8148: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8148u;
    {
        const bool branch_taken_0x3b8148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8148u;
        // 0x3b814c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8148) {
            ctx->pc = 0x3B815Cu;
            goto label_3b815c;
        }
    }
    ctx->pc = 0x3B8150u;
label_3b8150:
    // 0x3b8150: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8150u;
    SET_GPR_U32(ctx, 31, 0x3B8158u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8150u, 0x3B8158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8158u;
label_3b8158:
    // 0x3b8158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b815c:
    // 0x3b815c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B815Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B815Cu;
        // 0x3b8160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B815Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8164u;
}
