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

// Function: FUN_00789f58
// Address: 0x789f58 - 0x789fa0
void FUN_00789f58_0x789f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00789f58_0x789f58");
#endif

    switch (ctx->pc) {
        case 0x789f74u: goto label_789f74;
        case 0x789f80u: goto label_789f80;
        case 0x789f88u: goto label_789f88;
        default: break;
    }

    ctx->pc = 0x789f58u;

    // 0x789f58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x789f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x789f5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x789f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x789f60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x789f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x789f64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x789f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x789f6c: 0xc1e25f8  jal         func_7897E0
    ctx->pc = 0x789F6Cu;
    SET_GPR_U32(ctx, 31, 0x789F74u);
    ctx->pc = 0x789F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789F6Cu;
    // 0x789f70: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x789F6Cu, 0x789F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789F74u;
label_789f74:
    // 0x789f74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x789f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789f78: 0xc1e27e8  jal         func_789FA0
    ctx->pc = 0x789F78u;
    SET_GPR_U32(ctx, 31, 0x789F80u);
    ctx->pc = 0x789F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789F78u;
    // 0x789f7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789FA0u, 0x789F78u, 0x789F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789F80u;
label_789f80:
    // 0x789f80: 0xc1e2610  jal         func_789840
    ctx->pc = 0x789F80u;
    SET_GPR_U32(ctx, 31, 0x789F88u);
    ctx->pc = 0x789F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789F80u;
    // 0x789f84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x789F80u, 0x789F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789F88u;
label_789f88:
    // 0x789f88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x789f88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789f8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x789f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x789f90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x789f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x789f94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x789f98: 0x3e00008  jr          $ra
    ctx->pc = 0x789F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789F98u;
        // 0x789f9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789FA0u;
}
