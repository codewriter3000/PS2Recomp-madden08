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

// Function: FUN_002a67a8
// Address: 0x2a67a8 - 0x2a67d8
void FUN_002a67a8_0x2a67a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a67a8_0x2a67a8");
#endif

    switch (ctx->pc) {
        case 0x2a67b8u: goto label_2a67b8;
        case 0x2a67ccu: goto label_2a67cc;
        default: break;
    }

    ctx->pc = 0x2a67a8u;

    // 0x2a67a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a67a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a67ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a67acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a67b0: 0xc099a96  jal         func_266A58
    ctx->pc = 0x2A67B0u;
    SET_GPR_U32(ctx, 31, 0x2A67B8u);
    ctx->pc = 0x266A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A58u, 0x2A67B0u, 0x2A67B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A67B8u;
label_2a67b8:
    // 0x2a67b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a67b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a67bc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A67BCu;
    {
        const bool branch_taken_0x2a67bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2A67C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A67BCu;
        // 0x2a67c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a67bc) {
            ctx->pc = 0x2A67D0u;
            goto label_2a67d0;
        }
    }
    ctx->pc = 0x2A67C4u;
    // 0x2a67c4: 0xc0996b6  jal         func_265AD8
    ctx->pc = 0x2A67C4u;
    SET_GPR_U32(ctx, 31, 0x2A67CCu);
    ctx->pc = 0x265AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265AD8u, 0x2A67C4u, 0x2A67CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A67CCu;
label_2a67cc:
    // 0x2a67cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a67ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2a67d0:
    // 0x2a67d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A67D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A67D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A67D0u;
        // 0x2a67d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A67D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A67D8u;
}
