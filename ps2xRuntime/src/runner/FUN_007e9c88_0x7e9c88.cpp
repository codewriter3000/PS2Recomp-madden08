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

// Function: FUN_007e9c88
// Address: 0x7e9c88 - 0x7e9d00
void FUN_007e9c88_0x7e9c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e9c88_0x7e9c88");
#endif

    switch (ctx->pc) {
        case 0x7e9ca8u: goto label_7e9ca8;
        case 0x7e9cb4u: goto label_7e9cb4;
        case 0x7e9cc0u: goto label_7e9cc0;
        case 0x7e9cd0u: goto label_7e9cd0;
        case 0x7e9ce0u: goto label_7e9ce0;
        case 0x7e9ce8u: goto label_7e9ce8;
        default: break;
    }

    ctx->pc = 0x7e9c88u;

    // 0x7e9c88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e9c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e9c8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e9c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7e9c90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7e9c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7e9c94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e9c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9c98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7e9c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7e9c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e9c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e9ca0: 0xc1fb006  jal         func_7EC018
    ctx->pc = 0x7E9CA0u;
    SET_GPR_U32(ctx, 31, 0x7E9CA8u);
    ctx->pc = 0x7E9CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9CA0u;
    // 0x7e9ca4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC018u, 0x7E9CA0u, 0x7E9CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9CA8u;
label_7e9ca8:
    // 0x7e9ca8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7e9ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7e9cac: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x7E9CACu;
    SET_GPR_U32(ctx, 31, 0x7E9CB4u);
    ctx->pc = 0x7E9CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9CACu;
    // 0x7e9cb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x7E9CACu, 0x7E9CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9CB4u;
label_7e9cb4:
    // 0x7e9cb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7e9cb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9cb8: 0xc1f6280  jal         func_7D8A00
    ctx->pc = 0x7E9CB8u;
    SET_GPR_U32(ctx, 31, 0x7E9CC0u);
    ctx->pc = 0x7E9CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9CB8u;
    // 0x7e9cbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A00u, 0x7E9CB8u, 0x7E9CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9CC0u;
label_7e9cc0:
    // 0x7e9cc0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7e9cc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9cc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e9cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9cc8: 0xc1fadb0  jal         func_7EB6C0
    ctx->pc = 0x7E9CC8u;
    SET_GPR_U32(ctx, 31, 0x7E9CD0u);
    ctx->pc = 0x7E9CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9CC8u;
    // 0x7e9ccc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB6C0u, 0x7E9CC8u, 0x7E9CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9CD0u;
label_7e9cd0:
    // 0x7e9cd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e9cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9cd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e9cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9cd8: 0xc1fb012  jal         func_7EC048
    ctx->pc = 0x7E9CD8u;
    SET_GPR_U32(ctx, 31, 0x7E9CE0u);
    ctx->pc = 0x7E9CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9CD8u;
    // 0x7e9cdc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC048u, 0x7E9CD8u, 0x7E9CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9CE0u;
label_7e9ce0:
    // 0x7e9ce0: 0xc1fa908  jal         func_7EA420
    ctx->pc = 0x7E9CE0u;
    SET_GPR_U32(ctx, 31, 0x7E9CE8u);
    ctx->pc = 0x7EA420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA420u, 0x7E9CE0u, 0x7E9CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9CE8u;
label_7e9ce8:
    // 0x7e9ce8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e9ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e9cec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7e9cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e9cf0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7e9cf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e9cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e9cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e9cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9CF8u;
        // 0x7e9cfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9D00u;
}
