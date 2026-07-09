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

// Function: FUN_0037ed60
// Address: 0x37ed60 - 0x37edb4
void FUN_0037ed60_0x37ed60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ed60_0x37ed60");
#endif

    switch (ctx->pc) {
        case 0x37ed7cu: goto label_37ed7c;
        case 0x37ed90u: goto label_37ed90;
        case 0x37eda0u: goto label_37eda0;
        default: break;
    }

    ctx->pc = 0x37ed60u;

    // 0x37ed60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37ed60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37ed64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37ed64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37ed68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37ed68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37ed6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37ed6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ed70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ed70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37ed74: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x37ED74u;
    SET_GPR_U32(ctx, 31, 0x37ED7Cu);
    ctx->pc = 0x37ED78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37ED74u;
    // 0x37ed78: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37ED74u, 0x37ED7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37ED7Cu;
label_37ed7c:
    // 0x37ed7c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x37ed7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ed80: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x37ed80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x37ed84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37ed84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ed88: 0xc115ce6  jal         func_457398
    ctx->pc = 0x37ED88u;
    SET_GPR_U32(ctx, 31, 0x37ED90u);
    ctx->pc = 0x37ED8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37ED88u;
    // 0x37ed8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37ED88u, 0x37ED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37ED90u;
label_37ed90:
    // 0x37ed90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37ed90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ed94: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x37ed94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ed98: 0xc0dfe06  jal         func_37F818
    ctx->pc = 0x37ED98u;
    SET_GPR_U32(ctx, 31, 0x37EDA0u);
    ctx->pc = 0x37ED9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37ED98u;
    // 0x37ed9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F818u, 0x37ED98u, 0x37EDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EDA0u;
label_37eda0:
    // 0x37eda0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37eda0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37eda4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37eda4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37eda8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37eda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37edac: 0x3e00008  jr          $ra
    ctx->pc = 0x37EDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EDACu;
        // 0x37edb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37EDB4u;
}
