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

// Function: FUN_007b4668
// Address: 0x7b4668 - 0x7b4698
void FUN_007b4668_0x7b4668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b4668_0x7b4668");
#endif

    switch (ctx->pc) {
        case 0x7b4684u: goto label_7b4684;
        default: break;
    }

    ctx->pc = 0x7b4668u;

    // 0x7b4668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b4668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b466c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b466cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b4670: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7b4670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7b4674: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B4674u;
    {
        const bool branch_taken_0x7b4674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4674u;
        // 0x7b4678: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4674) {
            ctx->pc = 0x7B4688u;
            goto label_7b4688;
        }
    }
    ctx->pc = 0x7B467Cu;
    // 0x7b467c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B467Cu;
    SET_GPR_U32(ctx, 31, 0x7B4684u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B467Cu, 0x7B4684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4684u;
label_7b4684:
    // 0x7b4684: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b4684u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b4688:
    // 0x7b4688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b468c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7b468cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4690: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4690u;
        // 0x7b4694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4698u;
}
