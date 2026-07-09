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

// Function: FUN_0052bf48
// Address: 0x52bf48 - 0x52bf80
void FUN_0052bf48_0x52bf48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052bf48_0x52bf48");
#endif

    switch (ctx->pc) {
        case 0x52bf74u: goto label_52bf74;
        default: break;
    }

    ctx->pc = 0x52bf48u;

    // 0x52bf48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x52bf48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52bf4c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x52bf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x52bf50: 0x8c63273c  lw          $v1, 0x273C($v1)
    ctx->pc = 0x52bf50u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91273Cu));
    // 0x52bf54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52bf54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52bf58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52bf58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bf5c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x52bf5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bf60: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x52bf60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x52bf64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x52bf64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x52bf68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52bf68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52bf6c: 0xc11b62e  jal         func_46D8B8
    ctx->pc = 0x52BF6Cu;
    SET_GPR_U32(ctx, 31, 0x52BF74u);
    ctx->pc = 0x52BF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BF6Cu;
    // 0x52bf70: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D8B8u, 0x52BF6Cu, 0x52BF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BF74u;
label_52bf74:
    // 0x52bf74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52bf74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52bf78: 0x3e00008  jr          $ra
    ctx->pc = 0x52BF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BF78u;
        // 0x52bf7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BF80u;
}
