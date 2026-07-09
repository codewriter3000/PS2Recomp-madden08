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

// Function: FUN_007b4b80
// Address: 0x7b4b80 - 0x7b4bb0
void FUN_007b4b80_0x7b4b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b4b80_0x7b4b80");
#endif

    switch (ctx->pc) {
        case 0x7b4b9cu: goto label_7b4b9c;
        default: break;
    }

    ctx->pc = 0x7b4b80u;

    // 0x7b4b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b4b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b4b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b4b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b4b88: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7b4b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7b4b8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B4B8Cu;
    {
        const bool branch_taken_0x7b4b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4B8Cu;
        // 0x7b4b90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4b8c) {
            ctx->pc = 0x7B4BA0u;
            goto label_7b4ba0;
        }
    }
    ctx->pc = 0x7B4B94u;
    // 0x7b4b94: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B4B94u;
    SET_GPR_U32(ctx, 31, 0x7B4B9Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B4B94u, 0x7B4B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4B9Cu;
label_7b4b9c:
    // 0x7b4b9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b4b9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b4ba0:
    // 0x7b4ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b4ba4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7b4ba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4BA8u;
        // 0x7b4bac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4BB0u;
}
