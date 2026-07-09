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

// Function: sub_002933A8
// Address: 0x2933a8 - 0x2933e0
void sub_002933A8_0x2933a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002933A8_0x2933a8");
#endif

    switch (ctx->pc) {
        case 0x2933b8u: goto label_2933b8;
        case 0x2933d0u: goto label_2933d0;
        default: break;
    }

    ctx->pc = 0x2933a8u;

    // 0x2933a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2933a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2933ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2933acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2933b0: 0xc0a4cb2  jal         func_2932C8
    ctx->pc = 0x2933B0u;
    SET_GPR_U32(ctx, 31, 0x2933B8u);
    ctx->pc = 0x2932C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2932C8u, 0x2933B0u, 0x2933B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2933B8u;
label_2933b8:
    // 0x2933b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2933b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2933bc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x2933bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x2933c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2933c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2933c4: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x2933c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x2933c8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2933C8u;
    SET_GPR_U32(ctx, 31, 0x2933D0u);
    ctx->pc = 0x2933CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2933C8u;
    // 0x2933cc: 0xaf82f9b0  sw          $v0, -0x650($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965680), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2933C8u, 0x2933D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2933D0u;
label_2933d0:
    // 0x2933d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2933d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2933d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2933D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2933D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2933D4u;
        // 0x2933d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2933D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2933DCu;
    // 0x2933dc: 0x0  nop
    ctx->pc = 0x2933dcu;
    // NOP
}
