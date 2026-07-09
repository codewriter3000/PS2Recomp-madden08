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

// Function: FUN_0024a5c0
// Address: 0x24a5c0 - 0x24a5f8
void FUN_0024a5c0_0x24a5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024a5c0_0x24a5c0");
#endif

    switch (ctx->pc) {
        case 0x24a5dcu: goto label_24a5dc;
        case 0x24a5e4u: goto label_24a5e4;
        case 0x24a5ecu: goto label_24a5ec;
        default: break;
    }

    ctx->pc = 0x24a5c0u;

    // 0x24a5c0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x24a5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x24a5c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a5c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24a5c8: 0x8c434d00  lw          $v1, 0x4D00($v0)
    ctx->pc = 0x24a5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x884D00u));
    // 0x24a5cc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24A5CCu;
    {
        const bool branch_taken_0x24a5cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A5CCu;
        // 0x24a5d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a5cc) {
            ctx->pc = 0x24A5DCu;
            goto label_24a5dc;
        }
    }
    ctx->pc = 0x24A5D4u;
    // 0x24a5d4: 0xc09294c  jal         func_24A530
    ctx->pc = 0x24A5D4u;
    SET_GPR_U32(ctx, 31, 0x24A5DCu);
    ctx->pc = 0x24A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A530u, 0x24A5D4u, 0x24A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A5DCu;
label_24a5dc:
    // 0x24a5dc: 0xc09289c  jal         func_24A270
    ctx->pc = 0x24A5DCu;
    SET_GPR_U32(ctx, 31, 0x24A5E4u);
    ctx->pc = 0x24A270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A270u, 0x24A5DCu, 0x24A5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A5E4u;
label_24a5e4:
    // 0x24a5e4: 0xc1b6e8c  jal         func_6DBA30
    ctx->pc = 0x24A5E4u;
    SET_GPR_U32(ctx, 31, 0x24A5ECu);
    ctx->pc = 0x6DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBA30u, 0x24A5E4u, 0x24A5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A5ECu;
label_24a5ec:
    // 0x24a5ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24a5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x24A5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A5F0u;
        // 0x24a5f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A5F8u;
}
