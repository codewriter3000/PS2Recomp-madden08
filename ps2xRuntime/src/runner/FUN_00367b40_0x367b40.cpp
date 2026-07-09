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

// Function: FUN_00367b40
// Address: 0x367b40 - 0x367b80
void FUN_00367b40_0x367b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367b40_0x367b40");
#endif

    switch (ctx->pc) {
        case 0x367b54u: goto label_367b54;
        case 0x367b64u: goto label_367b64;
        default: break;
    }

    ctx->pc = 0x367b40u;

    // 0x367b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x367b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x367b44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x367b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x367b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x367b4c: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x367B4Cu;
    SET_GPR_U32(ctx, 31, 0x367B54u);
    ctx->pc = 0x367B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367B4Cu;
    // 0x367b50: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367B4Cu, 0x367B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367B54u;
label_367b54:
    // 0x367b54: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x367B54u;
    {
        const bool branch_taken_0x367b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x367b54) {
            ctx->pc = 0x367B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367B54u;
            // 0x367b58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367B70u;
            goto label_367b70;
        }
    }
    ctx->pc = 0x367B5Cu;
    // 0x367b5c: 0xc0fa642  jal         func_3E9908
    ctx->pc = 0x367B5Cu;
    SET_GPR_U32(ctx, 31, 0x367B64u);
    ctx->pc = 0x367B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367B5Cu;
    // 0x367b60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9908u, 0x367B5Cu, 0x367B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367B64u;
label_367b64:
    // 0x367b64: 0x28420001  slti        $v0, $v0, 0x1
    ctx->pc = 0x367b64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x367b68: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x367b68u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x367b6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x367b6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367b70:
    // 0x367b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x367b74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x367b74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x367b78: 0x3e00008  jr          $ra
    ctx->pc = 0x367B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B78u;
        // 0x367b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367B80u;
}
