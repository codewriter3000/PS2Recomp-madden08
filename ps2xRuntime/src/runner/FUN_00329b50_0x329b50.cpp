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

// Function: FUN_00329b50
// Address: 0x329b50 - 0x329b94
void FUN_00329b50_0x329b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00329b50_0x329b50");
#endif

    switch (ctx->pc) {
        case 0x329b70u: goto label_329b70;
        case 0x329b80u: goto label_329b80;
        default: break;
    }

    ctx->pc = 0x329b50u;

    // 0x329b50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x329b54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x329b58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x329b5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x329b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329b60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x329b64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x329b64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329b68: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x329B68u;
    SET_GPR_U32(ctx, 31, 0x329B70u);
    ctx->pc = 0x329B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B68u;
    // 0x329b6c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x329B68u, 0x329B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B70u;
label_329b70:
    // 0x329b70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x329b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329b74: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x329b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329b78: 0xc0c7084  jal         func_31C210
    ctx->pc = 0x329B78u;
    SET_GPR_U32(ctx, 31, 0x329B80u);
    ctx->pc = 0x329B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B78u;
    // 0x329b7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C210u, 0x329B78u, 0x329B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B80u;
label_329b80:
    // 0x329b80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x329b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x329b84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x329b88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x329b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x329B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B8Cu;
        // 0x329b90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329B94u;
}
