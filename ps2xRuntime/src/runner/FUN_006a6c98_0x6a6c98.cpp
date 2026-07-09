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

// Function: FUN_006a6c98
// Address: 0x6a6c98 - 0x6a6ce8
void FUN_006a6c98_0x6a6c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a6c98_0x6a6c98");
#endif

    switch (ctx->pc) {
        case 0x6a6cb4u: goto label_6a6cb4;
        case 0x6a6cbcu: goto label_6a6cbc;
        case 0x6a6cccu: goto label_6a6ccc;
        case 0x6a6cd4u: goto label_6a6cd4;
        default: break;
    }

    ctx->pc = 0x6a6c98u;

    // 0x6a6c98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a6c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a6c9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a6c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a6ca0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a6ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a6ca4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6a6ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a6ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a6cac: 0xc129986  jal         func_4A6618
    ctx->pc = 0x6A6CACu;
    SET_GPR_U32(ctx, 31, 0x6A6CB4u);
    ctx->pc = 0x6A6CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6CACu;
    // 0x6a6cb0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6618u, 0x6A6CACu, 0x6A6CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6CB4u;
label_6a6cb4:
    // 0x6a6cb4: 0xc1a9b0e  jal         func_6A6C38
    ctx->pc = 0x6A6CB4u;
    SET_GPR_U32(ctx, 31, 0x6A6CBCu);
    ctx->pc = 0x6A6CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6CB4u;
    // 0x6a6cb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6C38u, 0x6A6CB4u, 0x6A6CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6CBCu;
label_6a6cbc:
    // 0x6a6cbc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6a6cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6cc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6a6cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6cc4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6A6CC4u;
    SET_GPR_U32(ctx, 31, 0x6A6CCCu);
    ctx->pc = 0x6A6CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6CC4u;
    // 0x6a6cc8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6A6CC4u, 0x6A6CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6CCCu;
label_6a6ccc:
    // 0x6a6ccc: 0xc129982  jal         func_4A6608
    ctx->pc = 0x6A6CCCu;
    SET_GPR_U32(ctx, 31, 0x6A6CD4u);
    ctx->pc = 0x4A6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6608u, 0x6A6CCCu, 0x6A6CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6CD4u;
label_6a6cd4:
    // 0x6a6cd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a6cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a6cd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a6cd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a6cdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a6cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a6ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6CE0u;
        // 0x6a6ce4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6CE8u;
}
