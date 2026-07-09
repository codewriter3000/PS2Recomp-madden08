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

// Function: FUN_00367a50
// Address: 0x367a50 - 0x367a8c
void FUN_00367a50_0x367a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367a50_0x367a50");
#endif

    switch (ctx->pc) {
        case 0x367a64u: goto label_367a64;
        case 0x367a74u: goto label_367a74;
        default: break;
    }

    ctx->pc = 0x367a50u;

    // 0x367a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x367a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x367a54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x367a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x367a58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x367a5c: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x367A5Cu;
    SET_GPR_U32(ctx, 31, 0x367A64u);
    ctx->pc = 0x367A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367A5Cu;
    // 0x367a60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367A5Cu, 0x367A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367A64u;
label_367a64:
    // 0x367a64: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x367A64u;
    {
        const bool branch_taken_0x367a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x367a64) {
            ctx->pc = 0x367A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367A64u;
            // 0x367a68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367A7Cu;
            goto label_367a7c;
        }
    }
    ctx->pc = 0x367A6Cu;
    // 0x367a6c: 0xc0fa606  jal         func_3E9818
    ctx->pc = 0x367A6Cu;
    SET_GPR_U32(ctx, 31, 0x367A74u);
    ctx->pc = 0x367A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367A6Cu;
    // 0x367a70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9818u, 0x367A6Cu, 0x367A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367A74u;
label_367a74:
    // 0x367a74: 0x2802a  slt         $s0, $zero, $v0
    ctx->pc = 0x367a74u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x367a78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x367a78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367a7c:
    // 0x367a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x367a80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x367a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x367a84: 0x3e00008  jr          $ra
    ctx->pc = 0x367A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A84u;
        // 0x367a88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367A8Cu;
}
