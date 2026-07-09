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

// Function: sub_0052BC98
// Address: 0x52bc98 - 0x52bcd8
void sub_0052BC98_0x52bc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052BC98_0x52bc98");
#endif

    switch (ctx->pc) {
        case 0x52bcc8u: goto label_52bcc8;
        default: break;
    }

    ctx->pc = 0x52bc98u;

    // 0x52bc98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x52bc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52bc9c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x52bc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x52bca0: 0x8c63273c  lw          $v1, 0x273C($v1)
    ctx->pc = 0x52bca0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91273Cu));
    // 0x52bca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52bca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52bca8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52bca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bcac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x52bcacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bcb0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x52bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x52bcb4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52bcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52bcb8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x52bcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x52bcbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52bcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52bcc0: 0xc11b62e  jal         func_46D8B8
    ctx->pc = 0x52BCC0u;
    SET_GPR_U32(ctx, 31, 0x52BCC8u);
    ctx->pc = 0x52BCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BCC0u;
    // 0x52bcc4: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D8B8u, 0x52BCC0u, 0x52BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BCC8u;
label_52bcc8:
    // 0x52bcc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52bcc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52bccc: 0x3e00008  jr          $ra
    ctx->pc = 0x52BCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BCCCu;
        // 0x52bcd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BCD4u;
    // 0x52bcd4: 0x0  nop
    ctx->pc = 0x52bcd4u;
    // NOP
}
