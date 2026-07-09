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

// Function: FUN_00440898
// Address: 0x440898 - 0x4408c0
void FUN_00440898_0x440898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00440898_0x440898");
#endif

    switch (ctx->pc) {
        case 0x4408b0u: goto label_4408b0;
        default: break;
    }

    ctx->pc = 0x440898u;

    // 0x440898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x440898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44089c: 0x8f840fe8  lw          $a0, 0xFE8($gp)
    ctx->pc = 0x44089cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4072)));
    // 0x4408a0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4408A0u;
    {
        const bool branch_taken_0x4408a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4408A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4408A0u;
        // 0x4408a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4408a0) {
            ctx->pc = 0x4408B0u;
            goto label_4408b0;
        }
    }
    ctx->pc = 0x4408A8u;
    // 0x4408a8: 0xc11009a  jal         func_440268
    ctx->pc = 0x4408A8u;
    SET_GPR_U32(ctx, 31, 0x4408B0u);
    ctx->pc = 0x4408ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4408A8u;
    // 0x4408ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440268u, 0x4408A8u, 0x4408B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4408B0u;
label_4408b0:
    // 0x4408b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4408b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4408b4: 0xaf800fe8  sw          $zero, 0xFE8($gp)
    ctx->pc = 0x4408b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4072), GPR_U32(ctx, 0));
    // 0x4408b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4408B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4408BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4408B8u;
        // 0x4408bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4408B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4408C0u;
}
