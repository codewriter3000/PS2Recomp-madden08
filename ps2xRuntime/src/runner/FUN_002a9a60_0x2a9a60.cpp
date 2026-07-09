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

// Function: FUN_002a9a60
// Address: 0x2a9a60 - 0x2a9a98
void FUN_002a9a60_0x2a9a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a9a60_0x2a9a60");
#endif

    switch (ctx->pc) {
        case 0x2a9a8cu: goto label_2a9a8c;
        default: break;
    }

    ctx->pc = 0x2a9a60u;

    // 0x2a9a60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a9a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a9a64: 0x28820011  slti        $v0, $a0, 0x11
    ctx->pc = 0x2a9a64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2a9a68: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A9A68u;
    {
        const bool branch_taken_0x2a9a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9A68u;
        // 0x2a9a6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9a68) {
            ctx->pc = 0x2A9A8Cu;
            goto label_2a9a8c;
        }
    }
    ctx->pc = 0x2A9A70u;
    // 0x2a9a70: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2a9a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2a9a74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a9a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a9a78: 0x244260e0  addiu       $v0, $v0, 0x60E0
    ctx->pc = 0x2a9a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24800));
    // 0x2a9a7c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a9a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9a80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a9a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a9a84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A9A84u;
    SET_GPR_U32(ctx, 31, 0x2A9A8Cu);
    ctx->pc = 0x2A9A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9A84u;
    // 0x2a9a88: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A9A84u, 0x2A9A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9A8Cu;
label_2a9a8c:
    // 0x2a9a8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a9a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9a90: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9A90u;
        // 0x2a9a94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9A98u;
}
