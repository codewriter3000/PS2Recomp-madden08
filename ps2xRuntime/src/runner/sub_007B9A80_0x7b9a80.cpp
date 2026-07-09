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

// Function: sub_007B9A80
// Address: 0x7b9a80 - 0x7b9ab0
void sub_007B9A80_0x7b9a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B9A80_0x7b9a80");
#endif

    switch (ctx->pc) {
        case 0x7b9a9cu: goto label_7b9a9c;
        default: break;
    }

    ctx->pc = 0x7b9a80u;

    // 0x7b9a80: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7b9a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7b9a84: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b9a84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b9a88: 0x8c62c928  lw          $v0, -0x36D8($v1)
    ctx->pc = 0x7b9a88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88C928u));
    // 0x7b9a8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B9A8Cu;
    {
        const bool branch_taken_0x7b9a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9A8Cu;
        // 0x7b9a90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9a8c) {
            ctx->pc = 0x7B9A9Cu;
            goto label_7b9a9c;
        }
    }
    ctx->pc = 0x7B9A94u;
    // 0x7b9a94: 0xc1eec14  jal         func_7BB050
    ctx->pc = 0x7B9A94u;
    SET_GPR_U32(ctx, 31, 0x7B9A9Cu);
    ctx->pc = 0x7BB050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB050u, 0x7B9A94u, 0x7B9A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9A9Cu;
label_7b9a9c:
    // 0x7b9a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b9a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b9aa0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b9aa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B9AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9AA4u;
        // 0x7b9aa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9AACu;
    // 0x7b9aac: 0x0  nop
    ctx->pc = 0x7b9aacu;
    // NOP
}
