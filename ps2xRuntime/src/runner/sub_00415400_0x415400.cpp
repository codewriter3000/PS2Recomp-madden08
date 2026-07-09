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

// Function: sub_00415400
// Address: 0x415400 - 0x415450
void sub_00415400_0x415400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00415400_0x415400");
#endif

    switch (ctx->pc) {
        case 0x415440u: goto label_415440;
        default: break;
    }

    ctx->pc = 0x415400u;

    // 0x415400: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x415400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x415404: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x415404u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x415408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x415408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41540c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x41540cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x415410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x415410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x415414: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x415414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x415418: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x415418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x41541c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41541cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x415420: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x415420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x415424: 0x8c842fbc  lw          $a0, 0x2FBC($a0)
    ctx->pc = 0x415424u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FBCu));
    // 0x415428: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x415428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x41542c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x41542cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x415430: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x415430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x415434: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x415434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x415438: 0xc184bc2  jal         func_612F08
    ctx->pc = 0x415438u;
    SET_GPR_U32(ctx, 31, 0x415440u);
    ctx->pc = 0x41543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415438u;
    // 0x41543c: 0x8c64003c  lw          $a0, 0x3C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612F08u, 0x415438u, 0x415440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415440u;
label_415440:
    // 0x415440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x415440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x415444: 0x3e00008  jr          $ra
    ctx->pc = 0x415444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415444u;
        // 0x415448: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41544Cu;
    // 0x41544c: 0x0  nop
    ctx->pc = 0x41544cu;
    // NOP
}
