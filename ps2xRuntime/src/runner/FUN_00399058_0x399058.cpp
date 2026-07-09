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

// Function: FUN_00399058
// Address: 0x399058 - 0x399084
void FUN_00399058_0x399058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399058_0x399058");
#endif

    switch (ctx->pc) {
        case 0x399070u: goto label_399070;
        case 0x399078u: goto label_399078;
        default: break;
    }

    ctx->pc = 0x399058u;

    // 0x399058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39905c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39905cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399060: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x399060u;
    {
        const bool branch_taken_0x399060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399060u;
        // 0x399064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399060) {
            ctx->pc = 0x399070u;
            goto label_399070;
        }
    }
    ctx->pc = 0x399068u;
    // 0x399068: 0xc0e63d8  jal         func_398F60
    ctx->pc = 0x399068u;
    SET_GPR_U32(ctx, 31, 0x399070u);
    ctx->pc = 0x39906Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399068u;
    // 0x39906c: 0x8f8436b8  lw          $a0, 0x36B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x398F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x398F60u, 0x399068u, 0x399070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399070u;
label_399070:
    // 0x399070: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399070u;
    SET_GPR_U32(ctx, 31, 0x399078u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399070u, 0x399078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399078u;
label_399078:
    // 0x399078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39907c: 0x3e00008  jr          $ra
    ctx->pc = 0x39907Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39907Cu;
        // 0x399080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39907Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399084u;
}
