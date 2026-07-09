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

// Function: FUN_0067ef70
// Address: 0x67ef70 - 0x67ef90
void FUN_0067ef70_0x67ef70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067ef70_0x67ef70");
#endif

    switch (ctx->pc) {
        case 0x67ef84u: goto label_67ef84;
        default: break;
    }

    ctx->pc = 0x67ef70u;

    // 0x67ef70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67ef70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67ef74: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67EF74u;
    {
        const bool branch_taken_0x67ef74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x67EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EF74u;
        // 0x67ef78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ef74) {
            ctx->pc = 0x67EF84u;
            goto label_67ef84;
        }
    }
    ctx->pc = 0x67EF7Cu;
    // 0x67ef7c: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x67EF7Cu;
    SET_GPR_U32(ctx, 31, 0x67EF84u);
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x67EF7Cu, 0x67EF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EF84u;
label_67ef84:
    // 0x67ef84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67ef84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67ef88: 0x3e00008  jr          $ra
    ctx->pc = 0x67EF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67EF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EF88u;
        // 0x67ef8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67EF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67EF90u;
}
