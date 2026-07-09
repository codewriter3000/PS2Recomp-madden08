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

// Function: FUN_0037b360
// Address: 0x37b360 - 0x37b394
void FUN_0037b360_0x37b360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b360_0x37b360");
#endif

    switch (ctx->pc) {
        case 0x37b388u: goto label_37b388;
        default: break;
    }

    ctx->pc = 0x37b360u;

    // 0x37b360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37b360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37b364: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x37B364u;
    {
        const bool branch_taken_0x37b364 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x37B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B364u;
        // 0x37b368: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b364) {
            ctx->pc = 0x37B378u;
            goto label_37b378;
        }
    }
    ctx->pc = 0x37B36Cu;
    // 0x37b36c: 0x24e40008  addiu       $a0, $a3, 0x8
    ctx->pc = 0x37b36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x37b370: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x37B370u;
    {
        const bool branch_taken_0x37b370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B370u;
        // 0x37b374: 0x24c50008  addiu       $a1, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b370) {
            ctx->pc = 0x37B380u;
            goto label_37b380;
        }
    }
    ctx->pc = 0x37B378u;
label_37b378:
    // 0x37b378: 0x24c40008  addiu       $a0, $a2, 0x8
    ctx->pc = 0x37b378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x37b37c: 0x24e50008  addiu       $a1, $a3, 0x8
    ctx->pc = 0x37b37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_37b380:
    // 0x37b380: 0xc0f6d54  jal         func_3DB550
    ctx->pc = 0x37B380u;
    SET_GPR_U32(ctx, 31, 0x37B388u);
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x37B380u, 0x37B388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B388u;
label_37b388:
    // 0x37b388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37b38c: 0x3e00008  jr          $ra
    ctx->pc = 0x37B38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B38Cu;
        // 0x37b390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37B394u;
}
