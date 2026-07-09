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

// Function: FUN_003e8c60
// Address: 0x3e8c60 - 0x3e8c90
void FUN_003e8c60_0x3e8c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e8c60_0x3e8c60");
#endif

    switch (ctx->pc) {
        case 0x3e8c84u: goto label_3e8c84;
        default: break;
    }

    ctx->pc = 0x3e8c60u;

    // 0x3e8c60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e8c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e8c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3e8c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8c68: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E8C68u;
    {
        const bool branch_taken_0x3e8c68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C68u;
        // 0x3e8c6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8c68) {
            ctx->pc = 0x3E8C74u;
            goto label_3e8c74;
        }
    }
    ctx->pc = 0x3E8C70u;
    // 0x3e8c70: 0x8ca400ec  lw          $a0, 0xEC($a1)
    ctx->pc = 0x3e8c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 236)));
label_3e8c74:
    // 0x3e8c74: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E8C74u;
    {
        const bool branch_taken_0x3e8c74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C74u;
        // 0x3e8c78: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8c74) {
            ctx->pc = 0x3E8C88u;
            goto label_3e8c88;
        }
    }
    ctx->pc = 0x3E8C7Cu;
    // 0x3e8c7c: 0xc0f9b9c  jal         func_3E6E70
    ctx->pc = 0x3E8C7Cu;
    SET_GPR_U32(ctx, 31, 0x3E8C84u);
    ctx->pc = 0x3E6E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6E70u, 0x3E8C7Cu, 0x3E8C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8C84u;
label_3e8c84:
    // 0x3e8c84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e8c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e8c88:
    // 0x3e8c88: 0x3e00008  jr          $ra
    ctx->pc = 0x3E8C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E8C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C88u;
        // 0x3e8c8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E8C90u;
}
