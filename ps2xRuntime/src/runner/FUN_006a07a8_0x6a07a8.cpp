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

// Function: FUN_006a07a8
// Address: 0x6a07a8 - 0x6a07e8
void FUN_006a07a8_0x6a07a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a07a8_0x6a07a8");
#endif

    switch (ctx->pc) {
        case 0x6a07c8u: goto label_6a07c8;
        case 0x6a07d8u: goto label_6a07d8;
        default: break;
    }

    ctx->pc = 0x6a07a8u;

    // 0x6a07a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a07a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a07ac: 0x8f83b358  lw          $v1, -0x4CA8($gp)
    ctx->pc = 0x6a07acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947672)));
    // 0x6a07b0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x6a07b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6a07b4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A07B4u;
    {
        const bool branch_taken_0x6a07b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A07B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A07B4u;
        // 0x6a07b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a07b4) {
            ctx->pc = 0x6A07D0u;
            goto label_6a07d0;
        }
    }
    ctx->pc = 0x6A07BCu;
    // 0x6a07bc: 0x8f84b35c  lw          $a0, -0x4CA4($gp)
    ctx->pc = 0x6a07bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a07c0: 0xc1c23f8  jal         func_708FE0
    ctx->pc = 0x6A07C0u;
    SET_GPR_U32(ctx, 31, 0x6A07C8u);
    ctx->pc = 0x6A07C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A07C0u;
    // 0x6a07c4: 0x9385b360  lbu         $a1, -0x4CA0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947680)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708FE0u, 0x6A07C0u, 0x6A07C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A07C8u;
label_6a07c8:
    // 0x6a07c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A07C8u;
    {
        const bool branch_taken_0x6a07c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A07CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A07C8u;
        // 0x6a07cc: 0xaf82b368  sw          $v0, -0x4C98($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947688), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a07c8) {
            ctx->pc = 0x6A07DCu;
            goto label_6a07dc;
        }
    }
    ctx->pc = 0x6A07D0u;
label_6a07d0:
    // 0x6a07d0: 0xc1c24c4  jal         func_709310
    ctx->pc = 0x6A07D0u;
    SET_GPR_U32(ctx, 31, 0x6A07D8u);
    ctx->pc = 0x6A07D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A07D0u;
    // 0x6a07d4: 0x8f84b35c  lw          $a0, -0x4CA4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709310u, 0x6A07D0u, 0x6A07D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A07D8u;
label_6a07d8:
    // 0x6a07d8: 0xaf82b368  sw          $v0, -0x4C98($gp)
    ctx->pc = 0x6a07d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947688), GPR_U32(ctx, 2));
label_6a07dc:
    // 0x6a07dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a07dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a07e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A07E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A07E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A07E0u;
        // 0x6a07e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A07E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A07E8u;
}
