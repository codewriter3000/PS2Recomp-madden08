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

// Function: FUN_00520b50
// Address: 0x520b50 - 0x520b9c
void FUN_00520b50_0x520b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00520b50_0x520b50");
#endif

    switch (ctx->pc) {
        case 0x520b64u: goto label_520b64;
        case 0x520b70u: goto label_520b70;
        case 0x520b84u: goto label_520b84;
        case 0x520b8cu: goto label_520b8c;
        default: break;
    }

    ctx->pc = 0x520b50u;

    // 0x520b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x520b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x520b54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520b5c: 0xc147f84  jal         func_51FE10
    ctx->pc = 0x520B5Cu;
    SET_GPR_U32(ctx, 31, 0x520B64u);
    ctx->pc = 0x520B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520B5Cu;
    // 0x520b60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FE10u, 0x520B5Cu, 0x520B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520B64u;
label_520b64:
    // 0x520b64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x520b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520b68: 0xc174b42  jal         func_5D2D08
    ctx->pc = 0x520B68u;
    SET_GPR_U32(ctx, 31, 0x520B70u);
    ctx->pc = 0x520B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520B68u;
    // 0x520b6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D2D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D2D08u, 0x520B68u, 0x520B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520B70u;
label_520b70:
    // 0x520b70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x520B70u;
    {
        const bool branch_taken_0x520b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x520B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520B70u;
        // 0x520b74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520b70) {
            ctx->pc = 0x520B8Cu;
            goto label_520b8c;
        }
    }
    ctx->pc = 0x520B78u;
    // 0x520b78: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x520b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x520b7c: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x520B7Cu;
    SET_GPR_U32(ctx, 31, 0x520B84u);
    ctx->pc = 0x520B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520B7Cu;
    // 0x520b80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x520B7Cu, 0x520B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520B84u;
label_520b84:
    // 0x520b84: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x520B84u;
    SET_GPR_U32(ctx, 31, 0x520B8Cu);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x520B84u, 0x520B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520B8Cu;
label_520b8c:
    // 0x520b8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520b90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520b94: 0x3e00008  jr          $ra
    ctx->pc = 0x520B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520B94u;
        // 0x520b98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520B9Cu;
}
