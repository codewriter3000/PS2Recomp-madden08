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

// Function: FUN_00244f60
// Address: 0x244f60 - 0x244f90
void FUN_00244f60_0x244f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00244f60_0x244f60");
#endif

    switch (ctx->pc) {
        case 0x244f7cu: goto label_244f7c;
        case 0x244f84u: goto label_244f84;
        default: break;
    }

    ctx->pc = 0x244f60u;

    // 0x244f60: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x244f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x244f64: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244f64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244f68: 0x8c434c68  lw          $v1, 0x4C68($v0)
    ctx->pc = 0x244f68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x884C68u));
    // 0x244f6c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x244F6Cu;
    {
        const bool branch_taken_0x244f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x244F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F6Cu;
        // 0x244f70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244f6c) {
            ctx->pc = 0x244F7Cu;
            goto label_244f7c;
        }
    }
    ctx->pc = 0x244F74u;
    // 0x244f74: 0xc0913c2  jal         func_244F08
    ctx->pc = 0x244F74u;
    SET_GPR_U32(ctx, 31, 0x244F7Cu);
    ctx->pc = 0x244F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244F08u, 0x244F74u, 0x244F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244F7Cu;
label_244f7c:
    // 0x244f7c: 0xc091394  jal         func_244E50
    ctx->pc = 0x244F7Cu;
    SET_GPR_U32(ctx, 31, 0x244F84u);
    ctx->pc = 0x244E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244E50u, 0x244F7Cu, 0x244F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244F84u;
label_244f84:
    // 0x244f84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244f88: 0x3e00008  jr          $ra
    ctx->pc = 0x244F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F88u;
        // 0x244f8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244F90u;
}
