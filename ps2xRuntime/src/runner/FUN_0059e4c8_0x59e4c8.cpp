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

// Function: FUN_0059e4c8
// Address: 0x59e4c8 - 0x59e508
void FUN_0059e4c8_0x59e4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059e4c8_0x59e4c8");
#endif

    switch (ctx->pc) {
        case 0x59e4d8u: goto label_59e4d8;
        case 0x59e4ecu: goto label_59e4ec;
        case 0x59e4fcu: goto label_59e4fc;
        default: break;
    }

    ctx->pc = 0x59e4c8u;

    // 0x59e4c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59e4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59e4cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59e4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59e4d0: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59E4D0u;
    SET_GPR_U32(ctx, 31, 0x59E4D8u);
    ctx->pc = 0x59E4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E4D0u;
    // 0x59e4d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59E4D0u, 0x59E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E4D8u;
label_59e4d8:
    // 0x59e4d8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x59e4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59e4dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59e4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e4e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59e4e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e4e4: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x59E4E4u;
    SET_GPR_U32(ctx, 31, 0x59E4ECu);
    ctx->pc = 0x59E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E4E4u;
    // 0x59e4e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x59E4E4u, 0x59E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E4ECu;
label_59e4ec:
    // 0x59e4ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59E4ECu;
    {
        const bool branch_taken_0x59e4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E4ECu;
        // 0x59e4f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e4ec) {
            ctx->pc = 0x59E500u;
            goto label_59e500;
        }
    }
    ctx->pc = 0x59E4F4u;
    // 0x59e4f4: 0xc167260  jal         func_59C980
    ctx->pc = 0x59E4F4u;
    SET_GPR_U32(ctx, 31, 0x59E4FCu);
    ctx->pc = 0x59E4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E4F4u;
    // 0x59e4f8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x59E4F4u, 0x59E4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E4FCu;
label_59e4fc:
    // 0x59e4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59e4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_59e500:
    // 0x59e500: 0x3e00008  jr          $ra
    ctx->pc = 0x59E500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E500u;
        // 0x59e504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E508u;
}
