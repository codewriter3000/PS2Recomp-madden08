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

// Function: FUN_0029ae00
// Address: 0x29ae00 - 0x29ae30
void FUN_0029ae00_0x29ae00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029ae00_0x29ae00");
#endif

    switch (ctx->pc) {
        case 0x29ae1cu: goto label_29ae1c;
        case 0x29ae24u: goto label_29ae24;
        default: break;
    }

    ctx->pc = 0x29ae00u;

    // 0x29ae00: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29ae00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x29ae04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29ae04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29ae08: 0x8c436048  lw          $v1, 0x6048($v0)
    ctx->pc = 0x29ae08u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x886048u));
    // 0x29ae0c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x29AE0Cu;
    {
        const bool branch_taken_0x29ae0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AE0Cu;
        // 0x29ae10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ae0c) {
            ctx->pc = 0x29AE1Cu;
            goto label_29ae1c;
        }
    }
    ctx->pc = 0x29AE14u;
    // 0x29ae14: 0xc0a6b6a  jal         func_29ADA8
    ctx->pc = 0x29AE14u;
    SET_GPR_U32(ctx, 31, 0x29AE1Cu);
    ctx->pc = 0x29ADA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29ADA8u, 0x29AE14u, 0x29AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AE1Cu;
label_29ae1c:
    // 0x29ae1c: 0xc0a6a5c  jal         func_29A970
    ctx->pc = 0x29AE1Cu;
    SET_GPR_U32(ctx, 31, 0x29AE24u);
    ctx->pc = 0x29A970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A970u, 0x29AE1Cu, 0x29AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AE24u;
label_29ae24:
    // 0x29ae24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29ae24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29ae28: 0x3e00008  jr          $ra
    ctx->pc = 0x29AE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AE28u;
        // 0x29ae2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29AE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29AE30u;
}
