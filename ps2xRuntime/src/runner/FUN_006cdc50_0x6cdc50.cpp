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

// Function: FUN_006cdc50
// Address: 0x6cdc50 - 0x6cdc88
void FUN_006cdc50_0x6cdc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cdc50_0x6cdc50");
#endif

    switch (ctx->pc) {
        case 0x6cdc7cu: goto label_6cdc7c;
        default: break;
    }

    ctx->pc = 0x6cdc50u;

    // 0x6cdc50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cdc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cdc54: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6cdc54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6cdc58: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CDC58u;
    {
        const bool branch_taken_0x6cdc58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CDC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDC58u;
        // 0x6cdc5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdc58) {
            ctx->pc = 0x6CDC68u;
            goto label_6cdc68;
        }
    }
    ctx->pc = 0x6CDC60u;
    // 0x6cdc60: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CDC60u;
    {
        const bool branch_taken_0x6cdc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CDC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDC60u;
        // 0x6cdc64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdc60) {
            ctx->pc = 0x6CDC7Cu;
            goto label_6cdc7c;
        }
    }
    ctx->pc = 0x6CDC68u;
label_6cdc68:
    // 0x6cdc68: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cdc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdc6c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cdc6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdc70: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cdc70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdc74: 0xc1b3a8e  jal         func_6CEA38
    ctx->pc = 0x6CDC74u;
    SET_GPR_U32(ctx, 31, 0x6CDC7Cu);
    ctx->pc = 0x6CDC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDC74u;
    // 0x6cdc78: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CEA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEA38u, 0x6CDC74u, 0x6CDC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDC7Cu;
label_6cdc7c:
    // 0x6cdc7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cdc7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cdc80: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDC80u;
        // 0x6cdc84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDC88u;
}
